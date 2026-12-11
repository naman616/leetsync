int shipWithinDays(int* weights, int weightsSize, int days) {
    int low = 0;
    int high = 0;

    for(int i = 0; i < weightsSize; i++){
        if(weights[i] > low){
            low = weights[i];
        }
        high = high + weights[i];
    }

    while(low < high){
        int mid = low + (high - low) / 2;

        int day = 1;
        int sum = 0;

        for ( int i = 0; i < weightsSize; i++){
            if(sum + weights[i] > mid){
                day++;
                sum = 0;
            }

            sum = sum + weights[i];
        }
        if(day <= days){
            high = mid;
        }else {
            low = mid + 1;
        }
    }
    return low;
}