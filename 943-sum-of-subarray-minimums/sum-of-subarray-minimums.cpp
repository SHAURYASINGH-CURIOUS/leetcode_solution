class Solution {
public:

    void nsee (vector<int> &nse , vector<int>& arr){
       stack<int> st;
       for(int i = arr.size()-1 ; i>=0 ; i--){
        while(!st.empty() && arr[st.top()]>=arr[i])st.pop();
        nse[i] = st.empty()?arr.size():st.top();
        st.push(i);
       }
    
       
    };
    void psee (vector<int> &pse , vector<int>& arr){
        int n = arr.size();
         stack<int> st;
         for(int i = 0 ; i<n ; i++){
            while(!st.empty() && arr[st.top()]>arr[i])st.pop();
            pse[i] = st.empty()? -1 : st.top();
            st.push(i);
         }
        
    };

    int sumSubarrayMins(vector<int>& arr) {
        int mod = 1e9 + 7;
        vector<int> nse(arr.size(),0);
        vector<int> pse(arr.size(),0);
        nsee (nse , arr);
        psee (pse , arr);
        int total = 0 ;
        for(int i =0 ; i< arr.size(); i++){
           long long left = i - pse[i];
           long long right = nse[i] - i;
        total = (total+ (left*right % mod) * arr[i] % mod) % mod;
        }
return total;
    }
};