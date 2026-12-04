class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) 
    {

        int localmax = -1;

        for( int i = arr.size()-1; i >= 0; i--)
        {
            int temp = arr[i];
            arr[i] = localmax;
            localmax = max(localmax, temp);
        }

        return arr;

    }
};