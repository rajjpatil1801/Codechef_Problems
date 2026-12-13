# cook your dish here
t = int(input())
for _ in range(t):
    a,b = map(int,input().split())
    c = a + b 
    cnt = 0
    arr = [6,2,5,5,4,5,6,3,7,6]
    while(c):
        n = c%10
        cnt += arr[n]
        c = int(c/10)
    print(cnt)