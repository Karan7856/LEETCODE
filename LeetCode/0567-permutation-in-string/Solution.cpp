class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l1 = s1.length();
        int l2 = s2.length();
        if(l1 > l2){
            return false;
        }
        vector<int> x(26, 0);
        vector<int> y(26, 0);
        for(int i = 0; i < l1; i++){
            x[s1[i] - 'a']++;
        }
        int i = 0;
        int j=0;
        while(j < l1){
            y[s2[j] - 'a']++;
            j++;
        }
        if(x == y){
            return true;
        }
        while(j < l2){
            // Remove outgoing character
            y[s2[i] - 'a']--;
            i++;
            // Add incoming character
            y[s2[j] - 'a']++;
            j++;

            if(x == y) return true;
        }
        return false;
    }
};