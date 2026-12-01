class Solution(object):
    def firstUniqueFreq(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        rec = Counter(nums)
        temp = Counter(rec.values())
        for i in nums:
            if temp[rec[i]]==1:
                return i
        return -1
                