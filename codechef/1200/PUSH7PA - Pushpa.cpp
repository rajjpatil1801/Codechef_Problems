# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    a = [int(x) for x in input().split()]
    d ={}
    s = set(a)
    for i in range(n):
        if(a[i] in d):
            d[a[i]] +=1
        else:
            d[a[i]] = d.get(a[i],0) + 1
    maxfreq = 0
    for n in s:
        maxfreq = max(maxfreq,n+d[n]-1)
    print(maxfreq)