class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        int ans=0;

        map<char,int> m;
        for(auto i:word)
        {
            m[i]++;
        }

        for(int i=0;i<limits.size();i++)
        {
            int x=m[chars[i]];
            ans+=min(x,limits[i]);
        }
        return ans;

        
    }
};