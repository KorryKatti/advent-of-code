grid = []

while True:
    try:
        s = input().strip()
        if s:
            grid.append(s)
    except EOFError:
        break

n = len(grid)
m = len(grid[0])

count = 0

for r in range(n):
    for c in range(m):
        if grid[r][c]!='#':
            continue

        for d in range(1,min(n-r,m-c)):
            if (grid[r][c+d]=='#' and grid[r+d][c]=='#' and grid[r+d][c+d]=='#'):
                count+=1

print(count)
