class Solution(object):
    def separateDigits(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        answer = []
        for n in nums:
            for digit in str(n):
                answer.append(int(digit))
        return answer

