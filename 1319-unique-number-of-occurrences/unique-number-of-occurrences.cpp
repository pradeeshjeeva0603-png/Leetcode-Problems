class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> freq;
        unordered_set<int> s;
        for(int x: arr){
            freq[x]++;
        }
        for(auto x: freq){
            if(!s.insert(x.second).second) return false;
        }
        return true;
    }
};