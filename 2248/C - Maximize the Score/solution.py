t=int(input())
for _ in range(t):
    n=int(input())
    arr=list(map(int,input().split()))
    first={}
    last={}
    for i,x in enumerate(arr):
        if x not in first:
            first[x]=i
        last[x]=i
    dp=[0]*(2*n+1)
    for i in range(2*n):
        dp[i+1]=max(dp[i+1],dp[i]+1)
        if first[arr[i]]==i:
            r=last[arr[i]]
            dp[r+1]=max(dp[r+1],dp[i]+(r-i+1)**2)
    print(dp[2*n])