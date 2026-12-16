# cook your dish here
t = int(input())
for _ in range(t):
    n,k = map(int,input().split())
    a = list(map(int,input().split()))
    a.sort()
    item = 0
    coin = 0
   
    for i in range(n):
        if coin+a[i]<=k:
            coin += a[i]
            item+=1
        else:
            coin +=  (a[i]+1)//2
            if(coin<=k):
                item+=1
            break
    print(item)