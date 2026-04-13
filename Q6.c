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
int isAnagram(char * str1, char * str2){
	int checkAnagram = 0;
	if(length(str1) == length(str2)){
		return 0;
	}

	for(int i =0; i < length(str1); i++){
		for(int j =0; j < length(str2); j++){
			if((str1[i] == str2[j]) || (str1[i] == (char)(str2[j] + 32) || (str1[i] == (char)(str2[j]-32)))){
				checkAnagram =1;
				break;
			}
		}
		if(checkAnagram ==0){
			return 0;
		}
	}
	return 1;
}

char ** split(char * str, char delimiter){
	int line =0;
	int j =0;
	char ** words = calloc(1,sizeof(char*));
	for(int i =0; i < length(str); i++){	
		words[line] = realloc(words[line],(j+1)*sizeof(char));
		words[line][j] = str[i];
		j++;
		if(str[i] == delimiter){
			line++;
			words = realloc(words,(line + 1)*sizeof(char*));
			j =0;
		}
	}
	return words;
}

void strip(char * str){
	for(int i =0; i < length(str); i++){
		if(str[i] == '\n'){
			str[i] = 0;
		}
	}
}
int main(){
	char * str = calloc(256,sizeof(char));
	int result;
	while(fgets(str,256,stdin) && !isEquals(str,"FIM\n")){
		strip(str);
		char ** words = split(str,' ');
		result = isAnagram(words[0],words[1]);
		puts(result ? "SIM" :"NAO");
	}
	return 0;
}
