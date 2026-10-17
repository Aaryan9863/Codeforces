t = int(input())
for i in range(t):
    k = int(input())
    c = list(map(int, input().split()))
    cnt3 = 0
    cnt2 = 0
    for cnt in c:
        if cnt >= 3:
            cnt3 += 1
        if cnt >= 2:
            cnt2 += 1
    if cnt3 >= 1 or cnt2 >= 2:
        print("YES")
    else:
        print("NO")