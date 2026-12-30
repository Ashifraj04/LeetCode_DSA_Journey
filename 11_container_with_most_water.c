int min(int a, int b) {
    return (a < b) ? a : b;
}

int maxArea(int* height, int heightSize) {
    int left=0;
    int right=heightSize-1;
    int maxArea=0;
    int length;
    int width;
    int area;

    while(left<right){
        length = min(height[left],height[right]);
        width=right-left;
        area = width*length;

        if(area>maxArea){
            maxArea = area;
        }   

        if(height[left]<height[right]){
            
                left++;
        }else{
              
                right--;
        }
       
    }

    return maxArea;
}
