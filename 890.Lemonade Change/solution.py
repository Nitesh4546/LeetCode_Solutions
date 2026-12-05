class Solution(object):
    def lemonadeChange(self, bills):
        """
        :type bills: List[int]
        :rtype: bool
        """
        coins = {
            5: 0,
            10: 0,
        }

        for i in bills:
            if i == 5:
                coins[5] += 1
            elif i == 10:
                if coins[5] >= 1:
                    coins[5] -= 1
                    coins[10] += 1
                else:
                    return False
            else: 
                if coins[10] >= 1 and coins[5] >= 1:
                    coins[10] -= 1
                    coins[5] -= 1
                elif coins[5] >= 3:
                    coins[5] -= 3
                else:
                    return False
        return True
