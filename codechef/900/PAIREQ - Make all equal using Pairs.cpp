# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    nums = list(map(int,input().split()))
    s = set(nums)
    if(len(s)==1):
        print(0)
        continue
    cnt = 0
    for no in s:
        cnt = max(cnt,nums.count(no))
    print(n-cnt)