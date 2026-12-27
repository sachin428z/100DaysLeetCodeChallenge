class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans=0;

        while(x<100 && ans<t) {
        if(x<70 && ans+fastRate<=t) ans+=fastRate, x++;
        else if(x>=70 && ans+slowRate<=t) ans+=slowRate, x++;
        else break;
        }

      return x;
    }
};