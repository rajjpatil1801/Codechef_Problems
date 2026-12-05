# cook your dish here
t = int(input())
for _ in range(t):
    N,S = map(int,input().split())
    t1 = 0 
    t2 = 0
    if(N<=S):
        t1 = N 
        t2 = S-N
    else:
        t1 = 0
        t2 = S 
    print(abs(t1-t2))