#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


float distanceFormula(vector<int>& p1, vector<int>& p2) {
    return sqrt(pow((p1[0]-p2[0]),2) + pow((p1[1]-p2[1]),2));
}

float stripClosest(vector<vector<int>>& strip, float d) {
    float minDist = d;

    // Sort points in strip by y coordinate
    sort(strip.begin(), strip.end(), [](vector<int>& a, vector<int>& b) {
        return a[1] < b[1];
    });
    
    int size = strip.size();
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size && (strip[j][1] - strip[i][1]) < minDist; j++) {
            minDist = min(minDist, distanceFormula(strip[i], strip[j]));
        }
    }

    return minDist;
}

float closestUtil(vector<vector<int>>& points, int left, int right) {
    if (right - left <= 3) {
        float minDist = numeric_limits<float>::max();
        for (int i = left; i < right; i++) {
            for (int j = i + 1; j < right; j++) {
                minDist = min(minDist, distanceFormula(points[i], points[j]));
            }
        }
        return minDist;
    }

    int mid = left + (right - left) / 2;
    vector<int> midPoint = points[mid];

    float d1 = closestUtil(points, left, mid);
    float d2 = closestUtil(points, mid, right);

    float d = min(d1, d2);

    // Create an array to store points close to the line
    vector<vector<int>> strip;
    for (int i = left; i < right; i++) {
        if (abs(points[i][0] - midPoint[0]) < d) {
            strip.push_back(points[i]);
        }
    }

    return min(d, stripClosest(strip, d));
}

float closestPair(vector<vector<int>>& points) {
    sort(points.begin(), points.end(), [](vector<int>& a, vector<int>& b) {
        return a[0] < b[0]; // Sort by x coordinate
    });
    return closestUtil(points, 0, points.size());
}

int main() {
    int n;
    cin>>n;
    int a,b;
    vector<vector<int>> points;
    for(int i=0; i<n; i++){
        cin>>a>>b;
        points.push_back({a,b});
    }
    

    float minDist=closestPair(points);
    printf("%.6f\n", minDist);

    return 0;
}