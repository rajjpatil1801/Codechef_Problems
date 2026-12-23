import sys
# Fast I/O
input = sys.stdin.readline

def solve():
    T = int(input())
    for _ in range(T):
        N = int(input())
        ans = 0
        for _ in range(N):
            num = int(input())
            ans ^= num  # XOR accumulates the unique element
        print(ans)

if __name__ == '__main__':
    solve()