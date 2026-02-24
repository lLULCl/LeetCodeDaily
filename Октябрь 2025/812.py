from math import sqrt

points = [[-35,19],[40,19],[27,-20],[35,-3],[44,20],[22,-21],[35,33],[-19,42],[11,47],[11,37]]
n = len(points)

ans = 0

for i in range(n - 2):
    for j in range(i + 1, n - 1):
        for k in range(j + 1, n):
            a = sqrt((points[i][0] - points[j][0]) ** 2 + (points[i][1] - points[j][1]) ** 2)
            b = sqrt((points[k][0] - points[j][0]) ** 2 + (points[k][1] - points[j][1]) ** 2)
            c = sqrt((points[i][0] - points[k][0]) ** 2 + (points[i][1] - points[k][1]) ** 2)
            p = (a + b + c) / 2

            ans = max(ans, (p * (p - a) * (p - b) * (p - c)) ** (1/2))

print(ans)