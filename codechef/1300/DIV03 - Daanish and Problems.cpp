
t = int(input())

for _ in range(t):
    nums = list(map(int, input().split()))
    k = int(input())

    i = 9

    while i >= 0:
        if nums[i] <= k:
            k -= nums[i]
            i -= 1
        else:
            break

    print(i + 1)
