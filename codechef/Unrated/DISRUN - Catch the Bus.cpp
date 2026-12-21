# cook your dish here
X,Y,T,D = map(int,input().split())
chef = X*T  
bus = D + Y*T  
print("Yes") if chef>=bus else print("no")