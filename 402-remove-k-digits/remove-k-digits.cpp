class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size();
        stack <char> st;
        for(int i =0 ; i<n ; i++){

            while(!st.empty() && k > 0 && num[i] < st.top()){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        while(k>0){
            st.pop();
            k--;
        }
         string res = "";
        while(!st.empty()){
           
            res.push_back(st.top());
            st.pop();
        }
        while(!res.empty() && res.back()=='0'){
           res.pop_back();
        }
        reverse(res.begin(),res.end());

        return res.empty()?"0":res;
    }
};