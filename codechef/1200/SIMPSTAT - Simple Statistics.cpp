t = int(input())
for _ in range(t):
    n, k = map(int, input().split())
    a = list(map(int, input().split()))
    # your code goes here
    a.sort()
    s = 0
    for i in range(k,n-k):
        s += a[i]
        
    avg = s/(n-2*k)
    print(f"{avg:.6f}")