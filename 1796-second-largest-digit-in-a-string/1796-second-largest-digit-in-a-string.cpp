class Solution {
public:
    int secondHighest(string s) {

       
        int maxi1=-1,maxi2=-1;
        
        for(int i=0;i<s.length();i++)
        {
            if(isdigit(s[i]))
            {
                int x=s[i]-'0';
                if(maxi1>x)
                {
                    maxi2=max(maxi2,x);
                }
                else if(maxi1<x)
                {
                    maxi2=maxi1;
                    maxi1=x;
                }
            }
        }
        return maxi2;
        
    }
};