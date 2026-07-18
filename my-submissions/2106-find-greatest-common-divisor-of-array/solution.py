class Solution(object):

    def gcd(self,a, b):
        while b != 0:
            a, b = b, a % b
        return abs(a)

    def findGCD(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        small=nums[0]
        large=nums[0]

        for num in nums:
            if num>=large:
                large=num
            if num<small:
                small=num
        
        return self.gcd(large,small)
