class Solution(object):
    def helper(self,n ):
        if n==1:
            return 1
        return 2*(n//2+1 - self.helper(n//2))
    def lastRemaining(self, n):
        """
        :type n: int
        :rtype: int
        """
        head = 1
        step = 1
        rem = n
        lr = True
        # while(rem>1):
        #     if lr or rem%2==1:
        #         head += step
            
        #     lr = not lr
        #     step*=2
        #     rem //=2
        # return head
        return self.helper(rem)


        