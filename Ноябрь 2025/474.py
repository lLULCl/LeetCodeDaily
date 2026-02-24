class Solution:
    def findMaxForm(self, strs: list[str], m: int, n: int) -> int:
        strs.sort(key=len)
        num_count = []
        dp = {(0, 0, 0)}
        for i in strs:
            count = [0, 0]
            for num in i:
                if num == '0':
                    count[0] += 1
                else:
                    count[1] += 1
            num_count.append(count)
        

        max_sub_set = 0
        for num in num_count:
            temp = []
            for i in dp:
                if(i[1] + num[0] <= m and i[2] + num[1] <= n):
                    temp.add((i[0] + 1, i[1] + num[0], i[2] + num[1]))
                    max_sub_set = max(i[0] + 1, max_sub_set)

            for i in temp:
                dp.add(i)
                
        return max_sub_set