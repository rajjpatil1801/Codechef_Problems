# Cook your dish here
t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    
    # Size the frequency array to n + 1 to accommodate elements up to N
    freq = [0] * (n + 1)
    
    # Count frequencies
    for x in a:
        freq[x] += 1
        
    # Manually find the maximum frequency and count how many times it appears
    maxi = 0
    max_count = 0
    
    for f in freq:
        if f > maxi:
            maxi = f
            max_count = 1  # Found a new strictly greater maximum
        elif f == maxi:
            max_count += 1  # Found another element with the same maximum frequency

    # If the maximum frequency appears exactly once, it is a dominant element
    if max_count == 1:
        print("YES")
    else:
        print("NO")