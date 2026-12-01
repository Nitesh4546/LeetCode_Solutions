class Solution(object):
    def topKFrequent(self, nums, k):
        """
        :type nums: List[int]
        :type k: int
        :rtype: List[int]
        """
        hashmap = {}
        for num in nums:
            if num not in hashmap:
                hashmap[num] = 1
            else:
                hashmap[num] += 1
        sorted_hashmap = sorted(hashmap.items(), key= lambda item:item[1],reverse=True)

        res = []
        for i in range(k):
            res.append(sorted_hashmap[i][0])
        return res