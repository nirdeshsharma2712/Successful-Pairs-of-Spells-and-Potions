class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        vector<int> test;
        sort(potions.begin(),potions.end());
        for(int i=0;i<spells.size();i++){
            int k = 0 , j = potions.size()-1;
            while(k<=j){
                int mid = k+(j-k)/2;
                if((long long)potions[mid]*spells[i]>=success){
                    j = mid-1;
                }
                else{
                    k = mid+1;
                }
            }
            test.push_back(potions.size()-k);
        }
        return test;
    }
};
