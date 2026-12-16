class Solution {
public:
    void sortColors(vector<int>& nums) {
        map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(int i=0;i<mp[0];i++){
            nums[i]=0;
        }
        for(int i=mp[0];i<mp[0]+mp[1];i++){
            nums[i]=1;
        }
        for(int i=mp[0]+mp[1];i<mp[2]+mp[0]+mp[1];i++){
            nums[i]=2;
        }
        
    }
};