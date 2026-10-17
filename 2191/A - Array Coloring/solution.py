t=int(input())
for _ in range(t):
    n=int(input())
    a=list(map(int,input().split()))
    s=set(a[::2])
    a.sort()
    s2=set(a[::2])
    s1=set(a[1::2])
    if s==s2 or s==s1:
        print("Yes")
    else:
        print("No")