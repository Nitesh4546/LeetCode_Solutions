#Enjoy the question Govind
class Solution(object):
    def findMaxK(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        nums = set(nums)
        while len(nums)!=0:
            max_ = max(nums)
            if -max_ in nums:
                return max_
            nums.discard(max_)
        return -1