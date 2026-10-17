t=int(input())
for _ in range(t):
    n=int(input())
    weights=list(map(int,input().split()))
    if n%2!=0:
        print("NO")
        continue
    max_lower=0
    min_upper=float('inf')
    for i in range(0,n,2):
        if weights[i+1]+1>max_lower:
            max_lower=weights[i+1]+1
        if weights[i]-1<min_upper:
            min_upper=weights[i]-1
    if max_lower<=min_upper:
        print("YES")
    else:
        print("NO")