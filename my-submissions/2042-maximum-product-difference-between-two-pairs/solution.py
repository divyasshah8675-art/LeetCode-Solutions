class Solution(object):
    def maxProductDifference(self, nums):
        a=max(nums)
        nums.remove(a)
        b=max(nums)
        c=(a*b)
        d=min(nums)
        nums.remove(d)
        e=min(nums)
        f=d*e
        return c-f
