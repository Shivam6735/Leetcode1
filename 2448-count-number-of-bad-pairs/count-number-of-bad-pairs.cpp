class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
    //     int n = nums.size();
    //     int Badcount = 0;

    //     for(int i=0; i<n; i++){
    //         for(int j=i+1; j<n; j++){
    //             if(j-i != nums[j]-nums[i]){
    //                 Badcount++;
    //             }
    //         }
    //     }
    //     return Badcount;
    // }











    // Approach 2
    // int n = nums.size();

    // long long result = 0;
    // for(int i=0; i<n; i++){
    //     nums[i] = nums[i]-i;
    // }

    // unordered_map<int, int> mp;
    // mp[nums[0]]=1;

    // for(int j=1; j<n; j++){
    //     int countOfNumsj = mp[nums[j]];

    //     int totalNumsBeforej = j;
    //     int badPairs = totalNumsBeforej - countOfNumsj;

    //     result += badPairs;

    //     mp[nums[j]]++;
    // }
    // return result;
    // }
















    // Approach 3

    int n=nums.size();

    long long result = 0;

    unordered_map<int, int> mp;

    for(int j=0; j<n; j++){
        int diff = nums[j]-j;
        int goodPairs = mp[diff];

        int totalPairsInPast = j;
        result += totalPairsInPast - goodPairs;

        mp[diff]++;
    }
    return result;
    }
};