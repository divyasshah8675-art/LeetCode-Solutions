class Solution(object):
    def maxTotalValue(self, nums, k):
        """
        :type nums: List[int]
        :type k: int
        :rtype: int
        """
        mini=min(nums)
        maxi=max(nums)
        return (maxi-mini)*k
