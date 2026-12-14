class Solution(object):
    def countDigits(self, num):
        """
        :type num: int
        :rtype: int
        """
        nums = []
        temp = num
        while temp!=0:
            nums.append(temp%10)
            temp//=10
        c = 0
        for i in nums:
            if num%i==0:
                c+=1
        return c
        