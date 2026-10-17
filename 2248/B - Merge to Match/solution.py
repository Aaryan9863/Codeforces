t=int(input())
for _ in range(t):
    n,m =map(int,input().split())
    a=sorted(map(int,input().split()))
    b=sorted(map(int,input().split()))
    if n<2*m:
        print("NO")
    else:
        possible=True
        for i in range(m):
            if a[i]>=b[i] or b[i]>=a[n-m+i]:
                possible=False
                break
        if possible:
            print("YES")
        else:
            print("NO")