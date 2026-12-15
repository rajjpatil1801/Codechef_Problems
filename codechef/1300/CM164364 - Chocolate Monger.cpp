# cook your dish here
t = int(input())
for _ in range(t):
    n,k = map(int,input().split())
    nums = [int(x) for x in input().split()]
    
    p = len(set(nums))
    print(min(p,n-k))