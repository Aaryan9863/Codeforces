t = int(input())
for _ in range(t):
    a, b, c = map(int, input().split())
    ans = 0
    while a != b and b != c and a != c:
        ans += 1
        mx = max(a, b, c)
        mn = min(a, b, c)
        if a == mx:
            a-=1
        elif b == mx:
            b-=1
        else:
            c-=1
        if a == mn:
            a+=1
        elif b == mn:
            b+=1
        else:
            c+=1
    print(ans)