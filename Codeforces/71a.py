n = int(input())
for i in range(n):
    word = input()
    ans = ''
    if len(word) <= 10: print(word)
    else:
        ans += word[0]
        ans += str(len(word)-2)
        ans += word[-1]
        print(ans)