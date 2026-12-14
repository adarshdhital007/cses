import sys


# def brute(n):
#     if n == 0:
#         return 1
#     if n < 0:
#         return 0
#
#     ways = 0
#     for i in range(1, 7):
#         ways += brute(n - i)
#     return ways
#
#
# n = int(input())
# print(brute(n))


def solve():
    n = int(sys.stdin.readline())

    dp = [0] * (n + 1)
    dp[0] = 1
    MOD = 10**9 + 7

    for i in range(1, n + 1):
        for dice in range(1, 7):
            if i - dice >= 0:
                dp[i] += (dp[i] + dp[i - dice]) % MOD

    print(dp[n])


if __name__ == "__main__":
    solve()
