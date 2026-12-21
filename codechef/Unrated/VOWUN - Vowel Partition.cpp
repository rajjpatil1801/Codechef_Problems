# cook your dish here
MOD = 10**9 + 7
vowels = "aeiou"

t = int(input())

for _ in range(t):
    n, k = map(int, input().split())
    s = input()

    pos = []

    for i in range(n):
        if s[i] in vowels:
            pos.append(i)

    ans = 1

    for i in range(k, len(pos), k):
        ans = (ans * (pos[i] - pos[i-1])) % MOD

    print(ans)