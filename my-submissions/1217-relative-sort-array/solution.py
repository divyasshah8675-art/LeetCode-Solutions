class Solution(object):
    def relativeSortArray(self, arr1, arr2):

        result = []

        for x in arr2:
            while x in arr1:
                result.append(x)
                arr1.remove(x)

        arr1.sort()

        return result + arr1
