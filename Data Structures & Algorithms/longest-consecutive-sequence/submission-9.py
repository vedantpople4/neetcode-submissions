class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        numset = set(nums)
        ans = 0

        for num in numset:
            if (num - 1) not in numset:
                seq = 1
                while (num + seq) in numset:
                    seq += 1
                ans = max(ans, seq)
        
        return ans
