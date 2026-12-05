class Solution {
public:
    string resultingString(string s) {
        string res="";
        int n =s.size();
        for(int i=0;i<n;i++){
            if(!res.empty()){
                int dif=abs(res.back()-s[i]);
                if(dif==1 || dif==25){
                    res.pop_back();
                    continue;
                }
        }
        res.push_back(s[i]);
        }
        return res;
    }
};