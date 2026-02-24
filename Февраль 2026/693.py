class Solution:
    def hasAlternatingBits(self, n: int) -> bool:
        bits_repr = bin(n)[2:]

        for i in range(1, len(bits_repr)):
            if(bits_repr[i] == bits_repr[i - 1]):
                return False
        return False
            
print(Solution.hasAlternatingBits(Solution, n=11))