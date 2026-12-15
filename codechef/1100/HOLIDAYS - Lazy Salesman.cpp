# cook your dish here
t = int(input())
for _ in range(t):
    n,w = map(int,input().split())
    nums = [int(x) for x in input().split()]
    cnt = 0
    sui = 0
    nums.sort(reverse=True)
    for i in range(n):
        if(sui>=w):
            break
        else:
            sui += nums[i]
            cnt+=1
    print(n-cnt)