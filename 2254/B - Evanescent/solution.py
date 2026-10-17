t = int(input())
for _ in range(t):
    n=int(input())
    s=input()
    initial_len=1
    for i in range(1,n):
        if s[i]!=s[i-1]:
            initial_len+=1
    min_len=initial_len
    for i in range(1, n - 1):
        if s[i] == s[i - 1] or s[i] == s[i + 1]:
            cand = initial_len
        elif s[i - 1] == s[i + 1]:
            cand = initial_len - 2
        else:
            cand=initial_len-1
        if cand<min_len:
            min_len=cand
    print(min_len)