# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    nums = list(map(int,input().split()))
    nums.sort()
    flag = True
    for i in range(n):
        if(nums[i]>i+1):
            flag = False
            break
    print("YES") if flag else print("NO")