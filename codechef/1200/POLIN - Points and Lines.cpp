# cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    horizontal = set()
    vertical = set()
    for _ in range(n):
        x,y = map(int,input().split())
        horizontal.add(x)
        vertical.add(y)
    print(len(horizontal)+len(vertical))