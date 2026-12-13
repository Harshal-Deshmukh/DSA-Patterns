class Solution {
public:
    vector<int> getNSR(vector<int>& height) {
        stack<int> st;
        int n = height.size();
        int psuedo_index = n;
        vector<int> NSR(n);
        for (int i = n - 1; i >= 0; i--) {
            if (st.empty())
                NSR[i] = psuedo_index;
            else {
                while (!st.empty() && height[st.top()] >= height[i]) {
                    st.pop();
                }
                if (st.empty())
                    NSR[i] = psuedo_index;
                else
                    NSR[i] = st.top();
            }
            st.push(i);
        }
        return NSR;
    }

    vector<int> getNSL(vector<int>& height) {
        stack<int> st;
        int n = height.size();
        int psuedo_index = -1;
        vector<int> NSL(n);
        for (int i = 0; i < n; i++) {
            if (st.empty())
                NSL[i] = psuedo_index;
            else {
                while (!st.empty() && height[st.top()] >= height[i]) {
                    st.pop();
                }
                if (st.empty())
                    NSL[i] = psuedo_index;
                else
                    NSL[i] = st.top();
            }
            st.push(i);
        }
        return NSL;
    }

    int maxArea(vector<int>& height) {
        // height import ki h
        //  width=NSR[i] - NSL[i] -1
        int n = height.size();
        vector<int> NSR = getNSR(height);
        vector<int> NSL = getNSL(height);
        vector<int> width(n);
        for (int i = 0; i < n; i++) {
            width[i] = NSR[i] - NSL[i] - 1;
        }

        int max_area = 0;

        for (int i = 0; i < n; i++) {
            int a = width[i] * height[i];
            if (max_area < a)
                max_area = a;
        }

        return max_area;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();
    
        int ans = 0;

        vector<int> height(c, 0);
        // add the first row of height
        for (int i = 0; i < c; i++) {
            if (matrix[0][i] == '1')
                height[i] = 1;
            else
                height[i] = 0;
        }

        ans = maxArea(height); //first row

        for (int row = 1; row < r; row++) {
            for (int col = 0; col < c; col++) {
                if (matrix[row][col] == '1')
                    height[col]++;
                else
                    height[col] = 0;
            }
            int maxi = maxArea(height);
            ans = max(maxi, ans);
        }
        return ans;
    }
};