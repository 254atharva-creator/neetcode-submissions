class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        priority_queue<int,vector<int>,greater<int>> q;
        int n=nums.size();
        for(int i=0;i<n;i++){
            q.push(nums[i]);
        }
        vector<int> res(n);
        for (int i=0;i<n;i++){
            res[i]=q.top();
            q.pop();
        }
        return res;
    }
};