class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        unordered_map<int, int> mp;

        for(int &num : arr){
            int rem = (num % k + k) % k;  //For handling remainders
            mp[rem]++;
        }

        if(mp[0] % 2 != 0){
            return false;
        }

        for(int rem = 1; rem <= k/2; rem++){
            int counterHalf = k - rem;
            if(mp[counterHalf] != mp[rem]){
                return false;
            }
        }

        return true;
    }


};