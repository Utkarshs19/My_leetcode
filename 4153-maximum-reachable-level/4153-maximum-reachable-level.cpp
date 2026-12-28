class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

        int cnt=0;

        while(cnt+fastRate<=t && x<70)
        {
            cnt+=fastRate;
            x++;
        }

        while(cnt+slowRate<=t && x<100)
        {
            cnt+=slowRate;
            x++;
        }
        return x;
        
    }
};