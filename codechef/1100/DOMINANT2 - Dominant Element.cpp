# Cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    
    # Size the frequency array to n + 1 to accommodate elements up in value to N
    freq = [0] * (n + 1)
    
    # Count frequencies
    for x in a:
        freq[x] += 1
        
    # Find the maximum frequency
    maxi = max(freq)
    
    # Check if the maximum frequency is unique
    if freq.count(maxi) == 1:
        print("YES")
    else:
        print("NO")