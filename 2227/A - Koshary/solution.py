t = int(input())
for i in range(t):
        x,y=map(int,input().split())
        if x%2==y%2==1:
            print("NO")
        else:
            print("YES")