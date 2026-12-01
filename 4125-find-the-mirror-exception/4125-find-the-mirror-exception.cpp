class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        
        set<int> st(nums.begin(),nums.end());

        for(int i=0;i<nums.size();i++)
        {
            int x=nums[i];
            int y=0;
            while(x>0)
            {
                y=y*10+(x%10);
                x=x/10;
            }
            if(y==x)continue;
            else if(!st.count(y))return nums[i];
        }

        return -1;

    }
};