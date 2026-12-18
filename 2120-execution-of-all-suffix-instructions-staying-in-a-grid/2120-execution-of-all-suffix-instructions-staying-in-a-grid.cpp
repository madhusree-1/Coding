class Solution {
public:
    vector<int> executeInstructions(int n, vector<int>& startPos, string s) {
        // i and j 
        vector<int>ans;
        int c = 0;
        while(c < s.size()){
            int cnt =0;
            int i= startPos[0];
            int j= startPos[1];
        for(int k=c;k<s.size();k++){
            // cout << s[k] << " " << cnt << " ";
            if(s[k] == 'R'){
                if(j+1 < n){
                    j++;
                    cnt++;
                    // cout << j << " *1* " << cnt << " " << n << endl; 
                }
                else break;
            }
            else if(s[k] == 'L'){
                if(j-1 >= 0){
                    j--;
                    cnt++;
                    // cout << j << " *2* " << cnt << endl; 
                }
                else break;
            }
            else if(s[k] == 'D'){
                if(i+1 < n){
                    i++;
                    cnt++;
                    // cout << i << " *3* " << cnt << endl; 
                }
                else break;
            }
            else if(s[k] == 'U'){
                if(i-1>=0){
                    i--;
                    cnt++;
                    // cout << i << " *4* " << cnt << endl; 
                }
                else break;
            }
        }
        // cout << endl;
        ans.push_back(cnt);
        c++;
        }
        return ans;
    }
};