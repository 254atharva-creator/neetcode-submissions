class Solution {
public:
    int numRescueBoats(vector<int>& a, int limit) {
        sort(a.begin(),a.end());
        int n=a.size();
        int l=0,r=n-1;int res=0;
        while(l<=r){
            //1 2 4 5
            if (r==l){
                res++;break;
            }
            if((a[r]+a[l]) <= limit){
                
                r--;l++;
                res++;continue;
            }
            else {
                r--;res++;
            }
        }
        return res;
    }
};