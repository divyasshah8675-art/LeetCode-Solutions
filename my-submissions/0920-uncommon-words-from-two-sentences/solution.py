class Solution(object):
    def uncommonFromSentences(self, s1, s2):
        words = (s1 + " " + s2).split()

        freq = {}

        for word in words:
            if word in freq:
                freq[word] += 1
            else:
                freq[word] = 1

        ans = []

        for word in freq:
            if freq[word] == 1:
                ans.append(word)

        return ans
