class Solution(object):
    def smallerNumbersThanCurrent(self, nums):
        nums2 = sorted(nums)

        result = []
        for n in nums:
            result.append(nums2.index(n))

        return result
