# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int,input().split()))
    maxi  = max(a)
    idx = a.index(maxi)
    mini = min(a)
    secmaxi = 0
    for i in range(n):
        if(a[i]<=maxi and i!=idx):
            secmaxi = max(secmaxi,a[i])
    ans = (maxi-mini)*secmaxi
    print(ans)