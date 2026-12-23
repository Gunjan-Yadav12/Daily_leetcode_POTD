class Solution {
public:
    typedef long long LL;
    long long appealSum(string s) {
        vector<int>last(26,-1);
        int n = s.size();
        LL result = 0;

        for(int i = 0; i < n; i++){
            
            int idx = (s[i] - 'a');

            result += 1LL * (i - last[idx]) * (n - i);

            last[idx] = i;
        }
        return result;
    }
};
