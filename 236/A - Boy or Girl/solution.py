t=input()
lst=[]
for i in t:
    if i not in lst:
        lst.append(i)
if len(lst)%2==0:
    print("CHAT WITH HER!")
else:
    print("IGNORE HIM!")