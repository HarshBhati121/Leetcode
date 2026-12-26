class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v;
        map<int,int>mp;

        for(int i=0;i<bulbs.size();i++){

            mp[bulbs[i]]++;

        }

        for(auto it:mp){

            if(mp[it.first]%2!=0) v.push_back(it.first);
            else continue;
        }

        sort(v.begin(),v.end());

        return v;
    }
};