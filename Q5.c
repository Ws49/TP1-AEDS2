#include<stdio.h>
#include<stdlib.h>

int sumNumbers(int n){
	int sum = 0;
	while(n > 0){
		sum += n %10;
		n = n / 10;	
	}
	return sum;
}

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

int main(){
	char * input = calloc(256,sizeof(char));
	while(fgets(input,256,stdin) && !isEquals(input,"FIM")){
		strip(input);
		printf("%d\n", sumNumbers(atoi(input)));
		
	}

	return 0;
}
