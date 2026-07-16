class Solution(object):
    # A standalone helper method that works in both Python 2 and Python 3
    @staticmethod
    def gd(a, b):
        while b:
            a, b = b, a % b
        return abs(a)

    def gcdSum(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        n = len(nums)
        if n == 0:
            return 0
            
        prefixGcd = [0] * n
        mx = 0
        
        for i in range(n):
            mx = max(mx, nums[i])
            prefixGcd[i] = self.gd(nums[i], mx)

        prefixGcd.sort()
        
        ans = 0
        i = 0
        j = n - 1

        while i < j:
            ans += self.gd(prefixGcd[i], prefixGcd[j])
            i += 1
            j -= 1
            
        return ans
