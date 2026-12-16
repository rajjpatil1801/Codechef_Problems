# cook your dish here
t = int(input())
for _ in range(t):
    n,k = map(int,input().split())
    a = list(map(int,input().split()))
    a.sort()
    i=0
    while(k>0 and i<n):
        if(a[i]<0):
            a[i]*=-1 
            k-=1
        i+=1 
    sumi = 0
    for i in range(n):
        s = sumi + a[i]
        sumi = max(sumi,s)
    print(sumi)
        