class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        ans = {}

        for num in nums:
            ans[num] = 1 + ans.get(num, 0)

        heap = []
        for num in ans.keys():
            heapq.heappush(heap, (ans[num], num))
            if len(heap) > k:
                heapq.heappop(heap)
        
        res = []
        for i in range(k):
            res.append(heapq.heappop(heap)[1])

        return res