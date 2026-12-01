#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st; // Stores indices of bars in increasing height order
        int maxArea = 0;
        int n = heights.size();
        
        // Iterate up to n; i == n acts as a sentinel bar of height 0 to flush the stack
        for (int i = 0; i <= n; ++i) {
            int currentHeight = (i == n) ? 0 : heights[i];
            
            // Pop bars that are taller than the current bar
            while (!st.empty() && currentHeight < heights[st.top()]) {
                int height = heights[st.top()];
                st.pop();
                
                // If stack is empty, no smaller bar exists to the left (width extends to index 0)
                int width = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            
            st.push(i);
        }
        
        return maxArea;
    }
};
