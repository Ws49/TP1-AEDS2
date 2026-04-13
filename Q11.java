import java.util.Scanner;

public class Q11{
	public static String reverse(String str, int i){
		char [] charSuport = new char[1];
		charSuport[0] = str.charAt(str.length() - i - 1);
		String rev = new String(charSuport);
		
		if(str.length() - 1 == i){
			return rev;
		}	
		
		return rev + reverse(str,i + 1);
	}

	public static String reverse(String str){
		return 	reverse(str,0);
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
		String message = new String();
		Scanner scan = new Scanner(System.in,"UTF-8");
		MyIO.setCharset("UTF-8");	
		while(!IsEquals(message,"FIM")){
			message = scan.nextLine();
			
			if(!IsEquals(message,"FIM")){ 
				MyIO.println(reverse(message));	
			}
		}
		scan.close();

	}


}

