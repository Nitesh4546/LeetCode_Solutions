class Solution(object):
    def maxRotateFunction(self, nums):
        n = len(nums)
        sum_ = sum(nums)
        
        curr = sum(i * val for i, val in enumerate(nums))
        max_ = curr
        
        for i in range(1, n):
            curr = curr + sum_ - n * nums[n - i]
            if curr > max_:
                max_ = curr
                
        return max_
