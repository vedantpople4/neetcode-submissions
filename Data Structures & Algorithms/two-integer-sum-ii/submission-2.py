class Solution:
    def twoSum(self, numbers: List[int], target: int) -> List[int]:
        left, right = 0, len(numbers)-1

        while right > left:
            currsum = numbers[left] + numbers[right]
            if target == currsum:
                return [left+1, right+1]
            elif target > currsum:
                left += 1
            else:
                right -= 1

        return []