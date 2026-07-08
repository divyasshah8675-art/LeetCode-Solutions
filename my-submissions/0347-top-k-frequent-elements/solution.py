class Solution(object):
    def topKFrequent(self, nums, k):
        freq = {}

        for num in nums:
            if num in freq:
                freq[num] += 1
            else:
                freq[num] = 1

        ans = []

        for _ in range(k):
            max_key = max(freq, key=freq.get)
            ans.append(max_key)
            del freq[max_key]

        return ans
