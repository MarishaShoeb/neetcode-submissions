class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> temps;
       unordered_map<char,int>  tempt;

       int n=s.size(); 
       int m =t.size();
       if (n!=m){
        return false;
       }
        int i=0;
        while(i<n){
            temps[s[i]]++;
            tempt[t[i]]++;
i++;
        }
        return temps ==tempt;

    }
};
