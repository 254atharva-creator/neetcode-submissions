class Solution {
public:
//maximse i*|a_k+i-a_k|
    int maxArea(vector<int>& a) {
        int n=a.size();
        int l=0,r=n-1;
        int res=0;
        while(l<r){
            res=max(res,min(a[l],a[r])*(r-l));
            if (a[l]>a[r]){
                r--;
            }
            else{
                l++;
            }
        }
        return res;
    }
};
