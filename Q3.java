public class Q3{
	//Funções IS para saber se é possível a possibilidade de conversão ou se a palavra pertence a apenas um conjunto
	public static boolean IsVowels(String message){
		char vowels [] = {'A','E','I','O','U'};
		boolean isChange = false;

		for(int i =0; i < message.length(); i++){
			for(int j =0; j < 5; j++){
				if((vowels[j] == message.charAt(i)) ||  (char)(vowels[j] + 32) == message.charAt(i)){
					isChange = true;
					break;
				}else{
					isChange = false;
				}	
			}
			if(isChange == false){
				break;
			}
			
		}

		return isChange;
	}

	public static boolean IsConsonant(String message){
		char vowels [] = {'A','E','I','O','U'};

		for(int i =0; i < message.length(); i++){
			for(int j =0; j < 5; j++){
				if((vowels[j] == message.charAt(i) || ((char)(vowels[j] + 32) == message.charAt(i))) || message.charAt(i) < 65){
					return false;
				}
			}
		}
			
		return true;
	}
	
	public static boolean IsInt(String message){
		for(int i =0; i < message.length(); i++){
			if(!(message.charAt(i) >=48 && message.charAt(i) <=57)){
				return false;	
			}
		}
		return true;
	}

	public static boolean IsFloat(String message){
		boolean chanceFloat = false;
		
		for(int i =0; i < message.length();i++){
			if(message.charAt(i) == 46 || message.charAt(i) == 44){
				if(!chanceFloat){
					chanceFloat = true;
				}else{
					chanceFloat = false;
					return false;
				}	
			}	
		}
		
		for(int i =0; i < message.length(); i++){
			if(!((message.charAt(i) >=48 && message.charAt(i) <=57) || (message.charAt(i) == 46 || message.charAt(i) == 44))){
				return false;	
			}				
		}

		return true;
	}

	//Função para converter os resultados das funções
	public static String boolToStr(boolean result){
		return result ? "SIM" : "NAO";
	}
        
	//Função para interpretar a flag
        public static boolean IsEquals(String s1, String s2){
                if(s1.length() != s2.length()){
                        return false;
                }

                for(int i = 0; i < s1.length(); i++){
                        if(s1.charAt(i) != s2.charAt(i)){
                                return false;
                        }

                }
                return true;
        }

	public static void main(String args[]){
		String message;
		String output;
		message = MyIO.readLine();
		while(!IsEquals(message,"FIM")){
			output = boolToStr(IsVowels(message)) + " " +  boolToStr(IsConsonant(message)) + " " + boolToStr(IsInt(message)) + " " + boolToStr(IsFloat(message));
			MyIO.println(output);	
			message = MyIO.readLine();
		}
	}	
}
