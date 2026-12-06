# cook your dish here
t = int(input())
for _ in range(t):
    n,k = map(int,input().split())
    nums = list(map(int,input().split()))
    nums.sort()
    for i in range(k):
        if(nums[i]<0):
            nums[i]*=-1
    sumi = 0
    for i in range(n):
        sumi = max(sumi,sumi+nums[i])
    print(sumi)