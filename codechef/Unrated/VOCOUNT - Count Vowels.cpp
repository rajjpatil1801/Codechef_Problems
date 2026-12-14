# cook your dish here
n = int(input())
s = input()
v = ['a','e','i','o','u']
cnt = 0
for ch in s:
    if ch in v:
        cnt +=1
print(cnt)