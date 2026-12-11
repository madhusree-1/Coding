class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        string res = "";
        int g = gcd(str1.size(),str2.size());
        for(int i=0;i<g;i++){
            res += str2[i];
        }
        int n = res.size();
        string s = "";
        for(int i=0;i<str1.size();i++){
            s+=str1[i];
            if(s.size() == n){
                if(s != res) return "";
                else{
                    s="";
                }
            }
        }
        s="";
        for(int i=0;i<str2.size();i++){
            s+=str2[i];
            if(s.size() == n){
                if(s != res) return "";
                else{
                    s="";
                }
            }
        }
        return res;
    }
};