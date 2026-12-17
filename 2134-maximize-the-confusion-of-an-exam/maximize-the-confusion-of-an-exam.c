int maxConsecutiveAnswers(char* answerKey, int k) {
    int n = strlen(answerKey);
    int left = 0;
    int countT=0, countF=0;
    int maxLen=0;

    for(int right = 0; right < n; right++){
        if(answerKey[right] == 'T'){
            countT++;
        }
        else {
            countF++;
        }
    

    while (countT > k && countF > k){
        if(answerKey[left] == 'T'){
            countT--;
        }
        else{
            countF--;
        }

        left++;
    }
    int len = right - left + 1;

    if(len > maxLen){
        maxLen = len;
    }
    }
    return maxLen;
}