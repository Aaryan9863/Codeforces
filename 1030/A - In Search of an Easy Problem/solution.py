n=int(input())
lst=list(map(int,input().split()))
d="EASY"
for i in lst:
    if i==1:
        d="HARD"
        break
print(d)