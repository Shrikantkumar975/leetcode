class Solution {
public:
    static const int MOD = 1e9 + 7;

    vector<int> findPSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> pse(n);
        stack<int> st;

        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[st.top()] > arr[i])
                st.pop();
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }

    vector<int> findNSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> nse(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && arr[st.top()] >= arr[i])
                st.pop();
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int> findPGE(vector<int>& arr) {
        int n = arr.size();
        vector<int> pse(n);
        stack<int> st;

        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[st.top()] < arr[i])
                st.pop();
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }

    vector<int> findNGE(vector<int>& arr) {
        int n = arr.size();
        vector<int> nse(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && arr[st.top()] <= arr[i])
                st.pop();
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }

    long long subArrayRanges(vector<int>& arr) {
        int n = arr.size();
        vector<int> pse = findPSE(arr);
        vector<int> nse = findNSE(arr);
        vector<int> pge = findPGE(arr);
        vector<int> nge = findNGE(arr);

        long long total = 0;

        for(int i = 0; i < n; i++){
            long long minCount =
                (long long)(i - pse[i]) * (nse[i] - i);

            long long maxCount =
                (long long)(i - pge[i]) * (nge[i] - i);

            total += arr[i] * (maxCount - minCount);
        }
        return total;
    }
};