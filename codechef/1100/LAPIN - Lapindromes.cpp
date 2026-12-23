# cook your dish here
t = int(input())
for _ in range(t):
    s = input()
    n = len(s)
    mid = n//2
    f1 = {}
    for i in range(mid):
        ch = s[i]
        f1[ch] = f1.get(ch,0)+1 
    if(n%2==0):
        mid -= 1
    for i in range(mid+1,n):
        ch = s[i]
        f1[ch] = f1.get(ch,0)+1 
    ans = "YES"
    for ch in f1:
        if f1[ch]%2!=0:
            ans = "NO"
            break
    print(ans)