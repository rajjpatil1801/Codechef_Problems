# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    nums = [int(x) for x in input().split()]
    maincnt = 0
    
    for i in range(n):
        m = nums[i]
        cnt1 = 0
        cnt2 = 0
        for j in range(n):
            if(nums[j]<=m):
                cnt1+=1 
            else:
                cnt2+=1 
        if(cnt1>cnt2):
            maincnt+=1 
    print(maincnt)                
                
                