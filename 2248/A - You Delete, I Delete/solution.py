n=int(input())
for _ in range(n):
    s=input()
    leftmost1=-1
    ans=""
    for i in range(len(s)):
        if s[i]=='1':
            leftmost1=i
            break
    leftmost0 = -1
    for i in range(len(s)):
        if s[i] == '0':
            leftmost0 = i
            break
    for i in range(len(s)):
        if i==leftmost1 or i==leftmost0:
            continue
        else:
            ans+=s[i]
    print(ans)  
        