class Solution(object):
    def maxDistinct(self, s):
        """
        :type s: str
        :rtype: int
        """
        distinct_count = len(set(s))
        return distinct_count
