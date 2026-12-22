class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        vector<int> v;
        for(char x : s){
            freq[x]++;
        }
        for(const auto& [ch, count] : freq){
            v.push_back(count);
        }
        int n= freq.size(), d=0;
        if(n <= k) return 0;
        else{
            sort(v.begin(),v.end());
            for(int i=0; i<n-k; i++){
                d+=v[i];
            }
        }
        return d;
    }
};