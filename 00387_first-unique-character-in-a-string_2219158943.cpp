class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> firstIndex(26,-1);
        // -1: not seen, -2: repeated, >=0 actual index

        for(int i=0;i<s.length();i++){
            char c = s[i];
            if(firstIndex[c-'a']==-1){
                firstIndex[c-'a']=i;
            }
            else
                firstIndex[c-'a']=-2;
        }

        int ans = INT_MAX;
        for(int i=0;i<26;i++){
            if(firstIndex[i]>=0){
                ans = min(ans,firstIndex[i]);
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};