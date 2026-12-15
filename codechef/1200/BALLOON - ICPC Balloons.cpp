# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    nums = [int(x) for x in input().split()]
    p = 7
    i=0
    while(p!=0):
        if(nums[i]<=7):
            p-=1
        i+=1
    print(i)