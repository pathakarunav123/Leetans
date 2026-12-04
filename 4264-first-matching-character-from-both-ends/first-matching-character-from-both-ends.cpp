class Solution {
public:
    int firstMatchingIndex(string s) {
        int mini = INT_MAX;
        int n=s.size();
        int i=0;
        int j=n-1;
        while(i<=j){
            if(s[i]==s[n-i-1]){
               return i;
            }
            i++;
        }
        return -1;

    }
};