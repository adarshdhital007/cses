import sys


def solve() -> None:
    data = list(map(int, sys.stdin.buffer.read().split()))

    if not data:
        return

    n = data[0]
    x = data[1 : n + 1]

    dp = [0] * n
    for l in range(n - 1, -1, -1):
        xl = x[l]
        dp[l] = xl
        prev = xl  # dp[l][r-1]
        for r in range(l + 1, n):
            # dp[r] is still dp[l+1][r] before overwriting
            take_left = xl - dp[r]
            take_right = x[r] - prev
            prev = take_left if take_left > take_right else take_right
            dp[r] = prev

    print((sum(x) + dp[n - 1]) // 2)


if __name__ == "__main__":
    solve()
