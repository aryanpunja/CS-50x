while True:
    try:
        n = int(input("Height: "))
        if 1 <= n <= 8:
            break
    except ValueError:
        pass

for row in range(n):
    print(" "*(n - row - 1), end="")
    print("#"*(row + 1))
