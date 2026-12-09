t = int(input())
for _ in range(t):
    n = int(input())
    nums = list(map(int,input().split()))
    nums.sort(reverse=True)
    flag = False
    n1 = 0
    n2 = 0
    i = 0
    j = 1
    while j<n:
        if(nums[i]==nums[j] and flag):
            n2 = nums[i]
            break
        if(nums[i]==nums[j]):
            flag = True
            n1 = nums[i]
            i += 2
            j = i + 1
        
        else:
            i += 1
            j = i + 1
    if(flag and n1!=0 and n2!=0):
        print(n1*n2)
    else:
        print(-1)
    