t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))

    a.sort()
    b.sort()

    k = (n + 1) // 2
    ans = float('inf')

    for i in range(k):
        score = a[n-k+i] + b[n-1-i]
        ans = min(ans, score)

    print(ans)