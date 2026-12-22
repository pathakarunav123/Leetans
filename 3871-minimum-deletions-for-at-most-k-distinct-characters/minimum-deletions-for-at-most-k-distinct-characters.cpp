class Solution {
public:
    int minDeletion(string s, int k) {
        sort(s.begin(),s.end());
        unordered_map<int, int>mp;
        for(int i=0; i<s.size(); i++){
            mp[s[i]]++;
        }
        vector<int>freq;

        for(auto it : mp) {
            freq.push_back(it.second);
        }  
        sort(freq.begin(),freq.end());
        int ans =0;
        int n = freq.size();
        for(int i=0; i<n-k; i++){
            ans+=freq[i];
        }     
        return ans;
    }
};