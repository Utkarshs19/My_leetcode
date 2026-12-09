class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {

        int n=nums.size();

        while(k>0)
        {
            vector<int> updated=nums;
            for(int i=1;i<n;i++)
            {
                if(nums[i]>nums[i-1])updated[i]+=1;
            }
            for(int i=0;i<n-1;i++)
            {
                  if(nums[i]<=nums[i+1])updated[i]-=1;
            }
            nums=updated;
            k--;
        }
        return nums;
        
    }
};