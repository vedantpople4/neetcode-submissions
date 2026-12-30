class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        n = len(nums)

        ans = [0] * n
        left = [0] * n
        right = [0] * n

        left[0] = right[n-1] = 1

        for i in range(1, len(nums)):
            left[i] = left[i-1] * nums[i-1]

        # print(left)
        # print("Right array is: ")
        
        for i in range(len(nums)-2, -1, -1):
            right[i] = right[i+1] * nums[i+1]
        
        # print(right)

        for i in range(len(nums)):
            ans[i] = left[i] * right[i]
        
        return ans
        