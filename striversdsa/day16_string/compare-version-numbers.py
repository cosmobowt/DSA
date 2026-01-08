# https://leetcode.com/problems/compare-version-numbers/

# Input
# version1 =
# "1.2"
# version2 =
# "1.10"
# Output
# -1

# Input
# version1 =
# "1.01"
# version2 =
# "1.001"
# Output
# 0

# Input
# version1 =
# "1.0"
# version2 =
# "1.0.0.0"
# Output
# 0
def compareVersion(version1: str, version2: str) -> int:
    v1 = version1.split('.')
    v2 = version2.split('.')

    if len(v1) > len(v2):
        n = len(v1) - len(v2)
        for i in range(n): v2.append(0)

    if len(v2) > len(v1):
        n = len(v2) - len(v1)
        for i in range(n): v1.append(0)

    for i in range(len(v1)):
        if int(v1[i]) > int(v2[i]):
            return 1
        elif int(v1[i]) < int(v2[i]):
            return -1
    return 0


print(compareVersion(version1="1.2", version2="1.10"))
