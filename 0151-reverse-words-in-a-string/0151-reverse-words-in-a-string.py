class Solution(object):
    def reverseWords(self, s):
        """
        :type s: str
        :rtype: str
        """

        words = s.split()
        words.reverse()

        x = ""
        for i in words:
            x += i
            x += " "
        
        return x[:-1]