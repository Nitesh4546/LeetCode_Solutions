class Solution(object):
    def arrayChange(self, nums, operations):
        """
        :type nums: List[int]
        :type operations: List[List[int]]
        :rtype: List[int]
        """
        rec = {}
        for ind, val in enumerate(nums):
            rec[val] = ind
        for old, new in operations:
            idx = rec[old]
            nums[idx] = new
            del rec[old]
            rec[new] = idx
        return nums
        