# cook your dish here
a,b,c = map(int,input().split())
if((a+b+c)%2==0 and (a+b==c or a+c==b or b+c==a)):
    print("Yes")
else:
    print("No")