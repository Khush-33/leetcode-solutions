class Solution {
public:
    typedef long long ll;
    ll ab, bc, ac, abc;
    ll count_ugly(int n,int a,int b,int c){
        ll count = n/a+n/b+n/c;
        count -= n/ab;
        count -= n/bc;
        count -= n/ac;
        count += n/abc;
        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        if(n<=1) return 1;
        ab = lcm(1LL*a,1LL*b);
        bc = lcm(1LL*b,1LL*c);
        ac = lcm(1LL*a,1LL*c);
        abc = lcm(1LL*ab,1LL*c);
        ll low = 1;
        ll high = 2e9;
        ll result = 2e9;
        while(low<=high){
            ll mid = low+(high-low)/2;
            if(count_ugly(mid,a,b,c)>=n){
                result =mid;
                high = mid-1;
            }
            else low=mid+1;
        }
        return result;
    }
};