int countIntersectingIntervals(int** intervals, int intervalsSize, int* intervalsColSize) {
    int count = 0;
    for(int i = 0; i < intervalsSize; i++){
        for(int j = i+1; j < intervalsSize; j++){
            if(intervals[i][0] <= intervals[j][1] && 
            intervals[j][0] <= intervals[i][1]){
                count++;
            }
        }
    }
    return count;
}