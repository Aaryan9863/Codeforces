t=int(input())
for _ in range(t):
    n=int(input())
    a=input()
    b=input()
    a_even=[i//2 for i in range(n) if a[i]=='1' and i%2==0]
    a_odd=[i//2 for i in range(n) if a[i]=='1' and i%2==1]
    b_even=[i//2 for i in range(n) if b[i]=='1' and i%2==0]
    b_odd=[i//2 for i in range(n) if b[i]=='1' and i%2==1]
    if len(a_even)!=len(b_even) or len(a_odd)!=len(b_odd):
        print(-1)
        continue
    ans=0
    for i in range(len(a_even)):
        ans+=abs(a_even[i]-b_even[i])
    for i in range(len(a_odd)):
        ans+=abs(a_odd[i]-b_odd[i])
    print(ans)