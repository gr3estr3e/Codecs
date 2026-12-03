def main():
    s, n = map(int, input().split())
    dragons = []
    for i in range(n):
        a, b = map(int, input().split())
        dragons.append((a, b))
    dragons.sort()

    for x, y in dragons:
        if s > x: s+=y
        else:
            print("NO")
            return 0
    print("YES")

if __name__ == "__main__": main()