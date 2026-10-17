t=int(input())
while t:
    t-=1
    n=input()
    if len(n)>10:
        print(n[0]+str(len(n)-2)+n[-1])
    else:
        print(n)