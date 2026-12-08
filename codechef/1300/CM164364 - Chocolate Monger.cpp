# cook your dish here
t = int(input())
for _ in range(t):
    n,bro = map(int,input().split())
    s = set()
    nums = list(map(int,input().split()))
   
    for i in range(n):
        if nums[i] not in s:
            
            s.add(nums[i])
        
    dif = n - bro
    print(min(dif,len(s)))
        