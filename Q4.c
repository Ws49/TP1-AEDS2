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

char * reverseStr( char * str){
	char * reverse = calloc(length(str),sizeof(char)); 
	for(int i =0; i < length(str); i++){
		reverse[i] = str[(length(str) - i) - 1];
	}
	
	return reverse;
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
	char * message = calloc(256,sizeof(char));
	
	while(fgets(message,256,stdin) && !isEquals(message,"FIM")){
		strip(message);
		puts(reverseStr(message));
	}
	

	return 0;
}
