char* removeOuterParentheses(char* s) {
    char* ans = (char*)malloc(strlen(s)+1);
    int count = 0;
    int j = 0;

    for(int i = 0; s[i]!='\0';i++){
        if(s[i] == '('){
            if(count > 0){
                ans[j++]='(';
            }
            count++;
        }
        else{
            count--;

            if(count>0){
                ans[j++]=')';
            }
        }
    }
    ans[j]='\0';
    return ans;
}