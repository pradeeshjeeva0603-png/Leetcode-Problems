class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int m=flowerbed.size();
        int counter=0;
        for(int i=0; i<m; i++){
            if(flowerbed[i]==0){
                if((i==0 || flowerbed[i-1]==0) && (i==m-1 || flowerbed[i+1]==0 )){ 
                    flowerbed[i]=1;
                    counter++;
                }    
            }
        }
        if (counter>=n) return true;
        return false;
    }
};