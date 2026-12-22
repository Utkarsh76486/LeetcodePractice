class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int> freq(26,0);
        int distinct=0;
        
        for(int i=0;i<n;i++){
            if(freq[s[i]-'a']==0){
                distinct++;
            }
            freq[s[i]-'a']++;
        }
        if(distinct<=k){
            return 0;
        }
        sort(freq.begin(),freq.end());
        int extra=distinct-k;
        int del=0;

        for(int i=0;i<26;i++){
            if(freq[i]>0 && extra >0){
                del=del+freq[i];
                extra--;
            }
        }
        return del;
    }
};
