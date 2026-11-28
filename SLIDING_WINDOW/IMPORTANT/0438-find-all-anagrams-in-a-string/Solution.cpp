class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int l1=s.length();
        int l2=p.length();
        vector<int>x(26,0);
        vector<int>y(26,0);
        vector<int>ans;
        if(l2>l1){
            return ans;
        }
        for(int i=0;i<l2;i++){
            x[p[i]-'a']++;
        }
        int i=0;
        int j=0;
        while(j<l2){
            y[s[j]-'a']++;
            j++;
        }
        if(x==y){
            ans.push_back(i);
        }
        while(j<l1){
            y[s[i]-'a']--;
            i++;
            y[s[j]-'a']++;
            j++;
            if(x==y){
                ans.push_back(i);
            }

        }
        return ans;

    }
};