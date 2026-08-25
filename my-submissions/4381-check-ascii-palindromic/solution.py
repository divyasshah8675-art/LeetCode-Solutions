class Solution(object):
    def string_to_8bit_binary(self, text):
        # Must be exactly 4 spaces (or 1 tab) deeper than 'def'
        return "".join(f"{ord(char):08b}" for char in text)

    def isPalindromic(self, s):
        """
        :type s: str
        :rtype: bool
        """
        bo = self.string_to_8bit_binary(s)
        rn = bo[::-1]
        return bo == rn
