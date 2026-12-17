# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    a = input()
    zeros = 0
    ones = 0
    for ch in a:
        if ch=='0':
            zeros +=1
        else:
            ones += 1
    
    if(n<=2):
        print("".join(map(str,a)))
        continue
    ans = []
    for i in range(zeros):
        ans.append("0")
    for i in range(ones):
        ans.append("1")
    print("".join(ans))
    