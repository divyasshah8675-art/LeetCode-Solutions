class Solution(object):
    def countConsistentStrings(self, allowed, words):
        """
        :type allowed: str
        :type words: List[str]
        :rtype: int
        """
        allowed = set(allowed)
        count = 0

        for word in words:
            if all(ch in allowed for ch in word):
                count += 1

        return count
