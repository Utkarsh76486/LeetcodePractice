class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res="";
        int n=words.size();
        for(int i=0;i<n;i++){
            res+=words[i];
            if(res==s && res.size()==s.size()){
                return true;
            }

        }
        return false;
    }
};