# cook your dish here
n,d = map(int,input().split())
i = 0
j = 1
nums = []
for k in range(n):
    a = int(input())
    nums.append(a)
nums.sort()
pair = 0
while(i<n and j<n):
    diff = abs(nums[i]-nums[j])
    if(diff<=d):
        pair+=1
        i+=2
        j+=2
    else:
        i+=1 
        j+=1
print(pair)
    