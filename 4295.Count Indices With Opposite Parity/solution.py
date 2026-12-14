class Solution(object):
    def countOppositeParity(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        n = len(nums)
        res = [0] * n
        ce = 0
        co = 0
        
        for i in range(n - 1, -1, -1):
            if nums[i] & 1:
                res[i] = ce
                co += 1
            else:
                res[i] = co
                ce += 1
                
        return res
