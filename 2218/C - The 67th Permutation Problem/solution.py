t=int(input())
for _ in range(t):
    n = int(input().strip())
 
    arr = []
    x = n + 1
    for i in range(1, n + 1):
        arr.append(i)
        arr.append(x)
        arr.append(x + 1)
        x += 2
 
    print(*arr)