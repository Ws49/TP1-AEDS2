public class Q1{
	//Função para criptografar com a cifra de César
	public static String encodeCes(String message){
		char [] messageCripted = new char[message.length()];
		for(int i=0; i < message.length(); i++){
			messageCripted[i]  = (char)(message.charAt(i) + 3); 
		}
		return new String(messageCripted);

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

	public static void main(String [] args){
		String message;
		message = MyIO.readLine();
		while(!IsEquals(message,"FIM")){
			MyIO.println(encodeCes(message));	
			message = MyIO.readLine();
		}	
	}

}
