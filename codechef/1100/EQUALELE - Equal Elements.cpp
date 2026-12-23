# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    num = list(map(int,input().split()))
    m = 1
    maxi = 1
    num.sort()
    for i in range(n-1):
        if(num[i]==num[i+1]):
            m+=1 
        else:
            m = 1 
        maxi = max(maxi,m)
    print(n-maxi)
    