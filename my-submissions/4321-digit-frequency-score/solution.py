class Solution(object):
    def digitFrequencyScore(self, n):
        """
        :type n: int
        :rtype: int
        """
        s=0
        while(n>0):
            s=s+n%10
            n=n/10
        
        return s
