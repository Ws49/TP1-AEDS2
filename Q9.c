#include<stdio.h>
#include<stdlib.h>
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

char * encodeCes(char *  word){
	if(*word == '\0'){
		return word - 1;
	}
				
	if(*word != '\n'){
		*word += 3;
	}
		
	encodeCes(word + 1);
	return word;

}
	

int main(){
	char * word = calloc(256,sizeof(char));
	do{
		fgets(word,256,stdin);
		if(!isEquals(word,"FIM\n")){
			printf("%s",encodeCes(word));
		}
			
	}while(!isEquals(word,"FIM\n"));
	
	return 0;	
}



