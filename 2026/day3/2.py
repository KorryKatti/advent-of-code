grid = open(0).read().split()

rows = len(grid)
cols = len(grid[0])

trees = []

for r in range(rows):
    for c in range(cols):
        if grid[r][c]=='#':
            trees.append((r,c))

count = 0

for r1,c1 in trees:
    for r2,c2 in trees:
        dr = r2-r1
        dc = c2-c1

        if dr == 0 and dc == 0:
            continue

        # rotate vector 90 degree
        r3 = r1-dc
        c3 = c1+dr

        r4 = r2-dc
        c4 = c2+dr

        if not (0<=r3<rows and 0<=c3<cols):
            continue

        if not (0<=r4<rows and 0<=c4<cols):
            continue

        if grid[r3][c3]=='#' and grid[r4][c4]=='#':
            count+=1

print(count//4)
