class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> set(nums.begin(), nums.end());
        
        for(int n : nums){
            string s = to_string(n);
            reverse(s.begin(), s.end());
            int rev = stoi(s);
            if(set.find(rev)==set.end()) return n;
        }
        return -1;
    }
};