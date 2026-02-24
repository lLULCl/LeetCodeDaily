class Solution:
    def __init__(self):
        pass
    def nextBeautifulNumber(self, n: int) -> int:
        for num in range(n + 1, 10 ** 7):
            count = {}
            check = str(num)
            for diget in check:
                if(diget not in count):
                    count[diget] = 1
                else:
                    count[diget] += 1
            
            flag = True
            for k, v in count.items():
                if(int(k) != v):
                    flag = False
                    break
            
            if(flag):
                return num

sol = Solution
print(sol.nextBeautifulNumber(sol, 1))
