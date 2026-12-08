class Solution:
    def subsets(self, nums: list[int]) -> list[list[int]]:
        result=[]#hold subsequences
        def generate(current,index):
            if index==len(nums):
                result.append(current.copy())
                return
            current.append(nums[index])
            generate(current,index+1)#pick branch
            current.pop()#undo backtrack
            generate(current,index+1)#not pick branch
        generate([],0)
        return result
        