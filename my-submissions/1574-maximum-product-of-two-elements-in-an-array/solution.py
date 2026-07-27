class Solution(object):
    def maxProduct(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        nums.sort()
        nums.reverse()
        return (nums[0]-1)*(nums[1]-1)
