class Solution(object):
    def limitOccurrences(self, nums, k):
        """
        :type nums: List[int]
        :type k: int
        :rtype: List[int]
        """
        write = 0
        for i in range(len(nums)):
            if write < k or nums[write - k] != nums[i]:
                nums[write] = nums[i]
                write += 1
        return nums[:write]
