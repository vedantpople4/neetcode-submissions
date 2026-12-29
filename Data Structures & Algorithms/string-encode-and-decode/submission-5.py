class Solution:

    def encode(self, strs: List[str]) -> str:
        enc = ""
        for curr_str in strs:
            n = len(curr_str)
            enc += f"{n}#{curr_str}"
        
        print(enc)
        return enc

    def decode(self, s: str) -> List[str]:
        res = []
        i = 0

        while i < len(s):
            j = i
            while s[j] != "#":
                j += 1
            length = int(s[i:j])
            i = j + 1
            j = length + i
            res.append(s[i:j])
            i = j

        return res
