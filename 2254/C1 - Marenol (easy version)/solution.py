t=int(input())
for _ in range(t):
    n=int(input())
    a=input()
    b=input()
    a_even=sum(1 for i in range(n) if a[i]=='1' and i%2==0)
    a_odd=sum(1 for i in range(n) if a[i]=='1' and i%2==1)
    b_even=sum(1 for i in range(n) if b[i]=='1' and i%2==0)
    b_odd=sum(1 for i in range(n) if b[i]=='1' and i%2==1)
    if a_even==b_even and a_odd==b_odd:
        print("YES")
    else:
        print("NO")