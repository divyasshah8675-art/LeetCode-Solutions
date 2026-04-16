int maxArea(int* height, int s) {
    int left = 0, right = s - 1;
    int maxi = 0;

    while (left < right) {
        int h = height[left] < height[right] ? height[left] : height[right];
        int area = h * (right - left);

        if (area > maxi)
            maxi = area;

        if (height[left] < height[right])
            left++;
        else
            right--;
    }

    return maxi;
}
