class Solution(object):
    def sumAndMultiply(self, n):
        """
        :type n: int
        :rtype: int
        """
        temp = []
        sum_ = 0
        if(n == 0): return 0
        for i in str(n):
            if(i != "0"):
                temp.append(i)
                sum_ += int(i)
        return int("".join(temp)) * sum_
        
        