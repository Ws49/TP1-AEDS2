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


int IsVowels(char *  message){
	
	if(*message == '\0' || *message == '\n'){
		return 1;
	}

	if((*(message) != 'A' && *(message) != 'E' && *(message) != 'I' && *(message) != 'O' && *(message) != 'U') && (*(message) != 'a' && *(message) != 'e' && *(message) != 'i' && *(message) != 'o' && *(message) != 'u')){
		return 0;
	}

	return IsVowels(message + 1);

}

int IsConsonant(char * message){
	
	if(*message == '\0' || *message == '\n'){
		return 1;
	}

	if((*message == 'A' || *message == 'E' || *message == 'I' || *message == 'O' || *message == 'U') || (*message == 'a' || *message == 'e' || *message == 'i' || *message == 'o' || *message == 'u')){
		return 0;
	}

	if(*message <= 57 || *message >= 123){
		return 0;
	}

	return IsConsonant(message + 1);
}
	
int IsInt(char * message){
	
	if(*message == '\0' || *message == '\n'){
		return 1;
	}

	if(*message < 48 || *message > 57){
		return 0;	
	}
	
	return IsInt(message + 1);
}


int callIsFloat(char * message, int i){
	if(i < 0){
		return 1;
	}
	
	if((message[i] < 48 || message[i] > 57) && (message[i] != 46 &&  message[i] != 44) && message[i] != '\n'){
		return 0;	
	}

	if((message[i] == 46 ||  message[i] == 44) && message[length(message) - 1] != '*'){
		message[length(message) - 1] = '*';
	}else if((message[i] == 46 ||  message[i] == 44) && message[length(message) - 1] == '*'){
		return 0;
	}
	
	return callIsFloat(message, i - 1);
}

int IsFloat(char * message){
	return callIsFloat(message,length(message) - 1);
}

char *  boolToStr(int result){
	return result ? "SIM" : "NAO";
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
		if(str[i] == '\n' || str[i] == '\r'){
			str[i] = 0;
		}
	}
}  

int main(){
	char * str = calloc(256,sizeof(char));

	while(!isEquals(str,"FIM\n")){
		strip(str);
		fgets(str,256,stdin);
		if(!isEquals(str,"FIM\n")){
			printf("%s %s %s %s\n", boolToStr(IsVowels(str)), boolToStr(IsConsonant(str)), boolToStr(IsInt(str)), boolToStr(IsFloat(str)));
		}
	}

	return 0;
}
