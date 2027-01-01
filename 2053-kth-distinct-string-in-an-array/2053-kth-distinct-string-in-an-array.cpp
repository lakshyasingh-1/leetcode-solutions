class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> map;
        for(auto& ch : arr){
            map[ch]++;
        }
        for(auto& ch : arr){
            if(map[ch]==1){
                k--;
                if(k==0) return ch;
            }
        }
        return "";
    }
};