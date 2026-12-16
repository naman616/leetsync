int uniqueMorseRepresentations(char** words, int wordsSize) {
    char* morse[] = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};

    char result[wordsSize][50];
    int count = 0;

    for(int i = 0;  i< wordsSize; i++){
        char temp[50] = "";
        int p =0;
    
    for(int j = 0; words[i][j] != '\0'; j++){
        char *m = morse[words[i][j]- 'a'];

        for(int k = 0; m[k] != '\0';k++){
            temp[p] = m[k];
            p++;
        }

    }    
    temp[p]='\0';

    int found = 0;

    for(int j = 0; j<count ; j++){
        int k = 0;

        while(temp[k] == result[j][k] && temp[k] != '\0'){
            k++;
        }
        if(temp[k]=='\0' && result[j][k]=='\0'){
            found=1;
            break;
        } 
      }
        if (found==0){
            for(int k = 0; temp[k]!= '\0'; k++){
                result[count][k]= temp[k];
                result[count][k+1]='\0';
            }
            count++;
        } 
    }
    return count;
    }
