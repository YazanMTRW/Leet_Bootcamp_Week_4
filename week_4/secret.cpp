class Solution {
public:
    int peopleAwareOfSecret(int n, int delay, int forget) {
        vector<int> newPeople(n + 1 , 0);
        int MOD = 1e9 + 7;

        newPeople[1] = 1;
        for(int i = 2 ; i <= n ; i++){
            for(int j = i - delay ; j > i - forget ; j--){
                if(j >= 1){
                    newPeople[i] += newPeople[j];
                    newPeople[i] = newPeople[i] % MOD;
                }
            }
        }

        int ans = 0;
        for(int i = n ; i > n - forget ; i--){
            if(i >= 1){
                ans += newPeople[i];
                ans = ans % MOD;
            }
        }

        return ans;
    }
};