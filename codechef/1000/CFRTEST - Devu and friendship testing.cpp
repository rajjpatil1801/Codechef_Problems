# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    nums = [int(x) for x in input().split()]
    s = set(nums)
    print(len(s))