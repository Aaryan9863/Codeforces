t = int(input())
for _ in range(t):
    n = int(input())
    arr = list(map(int, input().split()))
    is_sorted = True
    for i in range(1, n):
        if arr[i - 1] > arr[i]:
            is_sorted = False
            break
    if is_sorted:
        print(n)
    else:
        print(1)