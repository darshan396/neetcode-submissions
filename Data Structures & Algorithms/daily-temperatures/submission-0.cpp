class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        vector<int> result;

        result.push_back(0);

        int n = temperatures.size();
        st.push(n-1);

        for(int i = n-2 ; i >= 0; i--){
            while(!st.empty() && temperatures[st.top()] <= temperatures[i]){
                st.pop();
            }
            if(st.empty()){ 
            result.push_back(0);}
            else {result.push_back(st.top() - i);}
            st.push(i);
        }

        int l = 0;
        int r = result.size() - 1;

        while(l<r){
            int temp = result[r];
            result[r] = result[l];
            result[l] = temp;
            l++;
            r--;
        }

        return result;
    }
};
