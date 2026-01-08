# https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

# Input
# prices =
# [7,1,5,3,6,4]
# Output
# 5

# Input
# prices =
# [7,6,4,3,1]
# Output
# 0

# Input
# prices =
# [7,6,4,3,1]
# Output
# 0

prices = [2, 4, 1]
profit = 0
buy = prices[0]
for sell in prices[1:]:
    if sell > buy:
        profit = max(profit, sell - buy)
    else:
        buy = sell
print(profit)
