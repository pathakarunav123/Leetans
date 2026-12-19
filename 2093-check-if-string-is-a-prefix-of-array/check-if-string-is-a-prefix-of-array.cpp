class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
         int pos = 0;
        for(int i=0; i<words.size(); i++){
            if (pos == s.size()) return true;
        if (pos+words[i].size() >s.size()||s.substr(pos, words[i].size()) != words[i]) return false;
         pos+=words[i].size();
        }
          return pos == s.size();
        
    }
};