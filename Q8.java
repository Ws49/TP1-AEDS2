import java.util.Scanner;

public class Q8{
	//Função para interpretar a flag
	
	public static boolean IsEquals(String s1, String s2){
		if(s1.length() != s2.length()){
			return false;
		}

		for(int i = 0; i < s1.length(); i++){
			if(s1.charAt(i) != s2.charAt(i)){
				MyIO.println(s2.charAt(i));
				return false;
			}

		}
		return true;
	}


	public static boolean checkPassword(String str){
		boolean hasLetterM = false, hasLetterm = false, hasSpecial =false, hasNumber = false;

		if(str.length() < 8){
			return false;
		}

		for(int i =0; i < str.length(); i++){
			if(str.charAt(i) >= 'a'  && str.charAt(i) <= 'z'){
				hasLetterm = true;
				continue;
			}else if(str.charAt(i) >= 'A' && str.charAt(i) <= 'Z'){
				hasLetterM = true;
				continue;
			}else if(str.charAt(i) >= '0' && str.charAt(i) <= '9'){
				hasNumber = true;
				continue;
			}else if((int)str.charAt(i) >= 33 && (int)str.charAt(i) <= 127){
				hasSpecial = true;
			}
		}	

		return hasSpecial && hasNumber && hasLetterM && hasLetterm;
	}

	public static void main(String [] args){
		
		Scanner scan = new Scanner(System.in);
		String str = new String();

		while(!IsEquals(str,"FIM")){
			str = scan.nextLine();
			if(!IsEquals(str,"FIM")){
		    		MyIO.println(checkPassword(str) ? "SIM" : "NAO");
			}
		}	
	}
}
