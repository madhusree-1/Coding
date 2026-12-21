class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int cnt =0,c=0;
        vector<string>bye;
        vector<string>ans;
        string res = "";
        for(int i=0;i<words.size();i++){
            cnt += words[i].size();
            if(cnt <= maxWidth){
                res += words[i];
                if(cnt < maxWidth){
                    res += " ";
                    cnt++;
                }
            }
            cout << i << " " << words[i] << " "<< res  << " " << cnt << endl;
            if(cnt > maxWidth){
                cout << "YEs" << endl;
                c = maxWidth-res.size();
                cnt -= words[i].size();
                for(int j=0;j<c;j++){
                    res += " ";
                }
                ans.push_back(res);
                res = words[i];
                cnt = words[i].size();
                if(cnt < maxWidth){
                    res += " ";
                    cnt++;
                }
            }
        }  
        cout << res.size() << endl;
        c = maxWidth-res.size(); 
        for(int i=0;i<c;i++){
            res += " ";
        }
        ans.push_back(res);
        //adjusting spaces
        //part -2 
        for(int i = 0; i < ans.size() - 1; i++){
            int w = 1, sp = 0;
            string s = "";
            
            // Count total spaces (sp) and total words (w)
            for(int j = 0; j < ans[i].size(); j++){
                if(ans[i][j] == ' '){
                    sp++;
                    if(j + 1 < ans[i].size() && ans[i][j+1] != ' '){
                        w++;
                    }
                }
            }

            // If only 1 word, it's already left-justified from Part-1
            if(w == 1) continue;

            int gaps = w - 1;
            int even = sp / gaps;
            int extra = sp % gaps;

            // Rebuild string 's' with distributed spaces
            for(int j = 0; j < ans[i].size(); j++){
                if(ans[i][j] != ' '){
                    s += ans[i][j];
                }
                else if(j > 0 && ans[i][j-1] != ' ' && gaps > 0){
                    for(int k = 0; k < even; k++) s += " ";
                    if(extra > 0){
                        s += " ";
                        extra--;
                    }
                    gaps--;
                }
            }
            ans[i] = s;
        }
        
        return ans;
    }
};
