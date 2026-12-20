class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& a) {
        int n=a.size();
        stack<int> stk;vector<int> res(n);
        for(int i=n-1;i>=0;i--)
            {while(!stk.empty() and a[stk.top()]<=a[i])stk.pop();
            if (stk.empty()){res[i]=0;stk.push(i);continue;}
            res[i]=stk.top()-i;
            stk.push(i);}return res;
    }
    
};
