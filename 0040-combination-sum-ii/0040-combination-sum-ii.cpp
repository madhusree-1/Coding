class Solution {
public:
    void recur(int i,int target,vector<int>&new_arr,set<vector<int>>&res,vector<int>&candidates){
        if(target == 0){
            vector<int>arr(new_arr.begin(),new_arr.end());
            sort(arr.begin(),arr.end());
            res.insert(arr);
            return;
        }
        if(target < 0) return;
        if(i >= candidates.size()) return;


        new_arr.push_back(candidates[i]);
        // for(int i=0;i<new_arr.size();i++){
        //     cout << new_arr[i] << " ";
        // }
        recur(i+1,target-candidates[i],new_arr,res,candidates);
        new_arr.pop_back();
        // for(int i=0;i<new_arr.size();i++){
        //     cout <<"after:  " << new_arr[i] << " ";
        // }
        // cout << endl;
        while(i+1 < candidates.size()  && candidates[i] == candidates[i+1]) i++;
        recur(i+1,target,new_arr,res,candidates);
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>new_arr;
        set<vector<int>>res;
        recur(0,target,new_arr,res,candidates);
        vector<vector<int>>ans(res.begin(),res.end());
        return ans;
    }
};                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               