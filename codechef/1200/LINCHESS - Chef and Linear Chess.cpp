# cook your dish here
t = int(input())
for _ in range(t):
    n,k = map(int,input().split())
    nums = list(map(int,input().split()))
    flag = False
    no = 0
    for i in range(n):
        if(k%nums[i]==0):
            no = max(no,nums[i])
            flag = True
    print(no) if flag else print(-1)