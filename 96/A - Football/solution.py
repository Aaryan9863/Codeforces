t = input()
zero = 0
one = 0
max_zero = 0
max_one = 0
 
for i in range(len(t)):
    if t[i] == '0':
        zero += 1
        one = 0
        max_zero = max(max_zero, zero) # Update immediately
    else:
        one += 1
        zero = 0
        max_one = max(max_one, one)   # Update immediately
 
if max_zero >= 7 or max_one >= 7:      # Check for "at least" 7
    print("YES")
else:
    print("NO")