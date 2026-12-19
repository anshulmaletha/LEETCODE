        // int n = target.size();
        // vector<int> initial(n, 0);
        // int count = 0;

        // while(initial != target) {
        //     int i = 0;
        //     while(i < n) {
        //         if(initial[i] < target[i]) {
        //             while(i < n && initial[i] < target[i]) {
        //                 initial[i]++;
        //                 i++;
        //             }
        //             count++;
        //         }
        //         else {
        //             i++;
        //         }
        //     }
        // }

        // return count;
    


class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        int count = target[0];

        for(int i = 1; i < target.size(); i++) {
            if(target[i] > target[i-1]) {
                count += target[i] - target[i-1];
            }
        }

        return count;
    }
};

