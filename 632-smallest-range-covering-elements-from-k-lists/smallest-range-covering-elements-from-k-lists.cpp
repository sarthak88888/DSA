
class Info {
public:
    int data;
    int rIndex;
    int cIndex;

    Info(int a, int b, int c) {
        data = a;
        rIndex = b;
        cIndex = c;
    }
};

class compare {
public:
    bool operator()(Info* a, Info* b) {
        return a->data > b->data;
    }
};

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {

        priority_queue<Info*, vector<Info*>, compare> pq;

        vector<int> ans;

        int maxi = INT_MIN;

        int totalRows = nums.size();

        // Insert the first element of every row
        for (int row = 0; row < totalRows; row++) {

            int element = nums[row][0];

            Info* temp = new Info(element, row, 0);

            pq.push(temp);

            maxi = max(maxi, element);
        }

        int ans_start = pq.top()->data;
        int ans_end = maxi;

        // Main logic
        while (!pq.empty()) {

            Info* front = pq.top();
            pq.pop();

            int frontData = front->data;
            int front_rIndex = front->rIndex;
            int front_cIndex = front->cIndex;

            // Current minimum element
            int mini = frontData;

            // Update answer if current range is smaller
            if ((maxi - mini) < (ans_end - ans_start) ||
                ((maxi - mini) == (ans_end - ans_start) && mini < ans_start)) {

                ans_start = mini;
                ans_end = maxi;
            }

            // Check whether next element exists in this row
            if (front_cIndex + 1 < nums[front_rIndex].size()) {

                int element = nums[front_rIndex][front_cIndex + 1];

                Info* temp = new Info(
                    element,
                    front_rIndex,
                    front_cIndex + 1
                );

                maxi = max(maxi, element);

                pq.push(temp);
            }
            else {
                break;
            }

            delete front;
        }

        while (!pq.empty()) {
            delete pq.top();
            pq.pop();
        }

        ans.push_back(ans_start);
        ans.push_back(ans_end);

        return ans;
    }
};
