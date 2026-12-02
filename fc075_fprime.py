import sys

maxn = int(1e7)
marks = [True] * (maxn+1)
marks[0] = marks[1] = False
for i in range(2, int(maxn**0.5)+1):
    if marks[i]:
        for j in range(i*i, maxn+1, i):
            marks[j] = False
        
k = int(sys.stdin.readline().rstrip("\n"))
for i in range(k):
    n = int(sys.stdin.readline())
    if marks[n]: sys.stdout.write("YES\n")
    else: sys.stdout.write("NO\n")
