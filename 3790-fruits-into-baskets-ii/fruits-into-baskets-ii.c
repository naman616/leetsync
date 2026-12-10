int numOfUnplacedFruits(int* fruits, int fruitsSize, int* baskets, int basketsSize) {
    int count = 0;

    for(int i = 0; i < fruitsSize; i++){
        int placed = 0;

        for(int j = 0; j< basketsSize; j++){
            if (baskets[j]>=fruits[i]){
                baskets[j]=0;
                placed = 1;
                break;
            }
        }
        if (placed ==0){
            count++;}
    }
    return count;
}