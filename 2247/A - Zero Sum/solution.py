t = int(input())
for i in range(t):
    size=int(input())
    arr=list(map(int,input().split()))
    s=sum(arr)
    if s%4==0:
        print("YES")
    else:
        print("NO")