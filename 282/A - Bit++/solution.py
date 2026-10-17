t=int(input())
x=0
while t:
    t-=1
    n=input()
    if "++" in n:
        x+=1
    else:
        x-=1
print(x)