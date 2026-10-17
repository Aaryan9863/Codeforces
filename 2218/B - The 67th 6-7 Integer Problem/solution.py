t=int(input())
for _ in range(t):
    arr=list(map(int,input().split()))
    k=sum(arr)
    maxele=max(arr)
    print(maxele*2 -k)
 
        
            