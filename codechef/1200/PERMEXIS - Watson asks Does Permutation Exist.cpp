# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int,input().split()))
    flag = True
    for i in range(n-1):
        if(abs(a[i]-a[i+1])>1):
            flag = False
    print("YES") if flag else print("NO")