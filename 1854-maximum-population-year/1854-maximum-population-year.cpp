class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int arr[101] ={0};
        for(int i=0;i<logs.size();i++){
            int birth=logs[i][0];
            int death=logs[i][1];
            arr[birth-1950]++;
            arr[death-1950]--;
        }
        int population =0;
        int maxPop=0;
        int ans= 1950;
        for(int i=0;i<=100;i++){
            population += arr[i];
            if(population>maxPop){
                maxPop= population;
                ans= 1950+i;
            }
        }
        return ans;
    }
};