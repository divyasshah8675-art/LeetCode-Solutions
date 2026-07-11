class Solution(object):
    def recoverOrder(self, order, friends):
        """
        :type order: List[int]
        :type friends: List[int]
        :rtype: List[int]
        """
        res=[]
        for o in order:
            if o in friends:
                res.append(o)
        return res
