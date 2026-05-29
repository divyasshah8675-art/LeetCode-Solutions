class Solution(object):
    def minElement(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        result = min([sum(int(digit) for digit in str(n)) for n in nums])
        return result

        
