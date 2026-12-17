# cook your dish here
t = int(input())
for _ in range(t):
    a, b = map(int, input().split())
    steps = 0
    
    # Step 1: Reduce 'a' until it becomes a power of 2
    # A number is a power of 2 if (a & (a - 1)) == 0 and a > 0
    while (a & (a - 1)) != 0:
        if a % 2 != 0:
            a = (a - 1) // 2
        else:
            a = a // 2
        steps += 1
        
    # Step 2: Scale 'a' up or down to match 'b'
    while a < b:
        a *= 2
        steps += 1
        
    while a > b:
        a //= 2
        steps += 1
        
    print(steps)