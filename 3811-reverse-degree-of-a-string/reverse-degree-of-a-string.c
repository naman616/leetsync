int reverseDegree(char* s) {
    int sum = 0;

    for(int i = 0; s[i] != '\0';i++){
        int value = 26 - (s[i]-'a');

        sum = sum + value*(i+1);
    }
    return sum;
}