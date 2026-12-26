# cook your dish here
t = int(input())
for _ in range(t):
    n,m = map(int,input().split())
    visit = list(map(int,input().split()))
    rooms = []
    for i in range(n):
        l = list(map(int,input().split()))
        rooms.append(l[1:])
    i = 0
    lit = 0
    ans = 0
    while(i<m):
        idx = visit[i]
        lis = rooms[idx]
        if len(lis)>0:
            lit = max(lis)
            ans += lit 
            rooms[idx].remove(lit)
        i+=1
    print(ans)