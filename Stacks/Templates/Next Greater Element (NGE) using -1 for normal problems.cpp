stack<int> st;
vector<int> nge(n, 0);

// RIGHT TO LEFT
// DECREASING MONOTONIC STACK

for(int i = n-1; i >= 0; i--) {

    while(!st.empty() && arr[st.top()] <= arr[i]) {
        st.pop();
    }

    if(st.empty()) {
        nge[i] = -1;
    }
    else {
        nge[i] = arr[st.top()];
    }

    st.push(i);
}
