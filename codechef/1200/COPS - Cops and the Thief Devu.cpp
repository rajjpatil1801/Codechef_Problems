# cook your dish here
t = int(input())
for _ in range(t):
    M,x,y = map(int,input().split())
    nums = [int(v) for v in input().split()]
    h = x*y  
    flag = [True]*101
    for i in range(M):
        left = max(1,nums[i]-h)
        right = min(100,nums[i]+h)
        
        for j in range(left,right+1):
            flag[j] = False
    cnt = 0 
    for i in range(1,101):
        if(flag[i]):
            cnt+=1 
    print(cnt)