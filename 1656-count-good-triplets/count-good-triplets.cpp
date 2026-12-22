class Solution {
public:
    int countGoodTriplets(vector<int>& arr, int a, int b, int c) {
        int count=0;
        for(int i=0;i<arr.size();i++){
            for(int j=i+1;j<arr.size();j++){
                for(int k=j+1;k<arr.size();k++){
                    int x=arr[i]-arr[j];
                    int y=arr[j]-arr[k];
                    int z=arr[i]-arr[k];
                    if(x<0){
                        x=-x;
                    }
                    if(y<0){
                        y=-y;
                    }
                    if(z<0){
                        z=-z;
                    }
                    if(x<=a&&y<=b&&z<=c){
                        count++;
                    }
                }
            }
        }
        return count;
    }
};