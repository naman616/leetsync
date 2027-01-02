int secondHighest(char* s) {
    int largest = -1;
    int second = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            int num = s[i] - '0';

            if (num > largest) {
                second = largest;
                largest = num;
            }
            else if (num < largest && num > second) {
                second = num;
            }
        }
    }

    return second;
}