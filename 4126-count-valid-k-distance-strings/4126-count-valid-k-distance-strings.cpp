class Solution {
public:

    const int MOD=1e9+7;
    int countValidStrings(int n, int k) {

        long long ans=1;
        for(int i=0;i<k;i++)
        {
            ans=(ans*26)%MOD;
        }
        int cnt=n-k;
        for(int i=0;i<cnt;i++)
        {
            ans=(ans*25)%MOD;
        }

        return ans;
        
    }
};