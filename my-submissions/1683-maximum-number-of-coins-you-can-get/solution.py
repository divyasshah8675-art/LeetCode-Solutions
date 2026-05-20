class Solution(object):
    def maxCoins(self, piles):
        """
        :type piles: List[int]
        :rtype: int
        """
        piles.sort()
        piles.reverse()
        sum=0
        for i in range(1, 2 * (len(piles) // 3), 2):
            sum=sum+piles[i]

        return sum
            
