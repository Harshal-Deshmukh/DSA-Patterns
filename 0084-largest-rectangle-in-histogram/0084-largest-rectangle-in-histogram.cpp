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

    int largestRectangleArea(vector<int>& heights) {
        // height import ki h
        //  width=NSR[i] - NSL[i] -1
        int n = heights.size();
        vector<int> NSR = getNSR(heights);
        vector<int> NSL = getNSL(heights);
        vector<int> width(n);
        for (int i = 0; i < n; i++) {
            width[i] = NSR[i] - NSL[i] - 1;
        }

        int max_area = 0;

        for (int i = 0; i < n; i++) {
            int a = width[i] * heights[i];
            if (max_area < a)
                max_area = a;
        }

        return max_area;
    }
};