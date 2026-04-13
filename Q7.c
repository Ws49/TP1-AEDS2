#include<stdio.h>
#include<stdlib.h>

// Funções bases que foram necessárias para o objetivo
int length(char * str){
	int n =0;
	int i =0;
	while(str[i] != '\0'){
		n++;
		i++;
	}
	return n;

}


int isEquals(char * str1, char * str2){
	if(length(str1) != length(str2)){return 0;}

	for(int i =0; i < length(str1); i++){
		if(str1[i] != str2[i]){
			return 0;
		}
	}
	return 1;
}
void strip(char * str){
        for(int i =0; i < length(str); i++){
                if(str[i] == '\n'){
                        str[i] = 0;
                }
        }
}

// Função que reconhece a maior sub atraves da distância entre caracters que se repetem

int searchBigSub(char * word){
    int current = 0, big = 0, lenWord = length(word), startCount = 0;

    for(int i =0; i < lenWord; i++){
        for(int j = startCount; j < i; j++){
            if(word[i] == word[j]){
                startCount = j + 1;
                break;
            }
        }

        current = (i - startCount) + 1;

        if(current > big){
            big = current;
        }
    }

    return big;
}

int main(){
	char * str = calloc(256,sizeof(char));
	while(fgets(str,256,stdin) && !isEquals(str,"FIM\n")){
		strip(str);
		printf("%d\n",searchBigSub(str));
	};
	
	return 0;
}
