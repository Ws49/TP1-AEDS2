import java.util.Scanner;

public class Q12{
	public static int sumDigts(int  n){
		if(n <= 0){
			return 0;
		}
		return n % 10 + sumDigts(n / 10);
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

	public static int ValueOfInt(String str){
		int result =0;
		for(int i =0; i < str.length(); i++){
			result += (int)(str.charAt(i) - '0') * Math.pow(10, str.length() - i - 1);
		}
		return result;
	}
	public static void main(String [] args){
		String message = new String();
		Scanner scan = new Scanner(System.in);
		while(scan.hasNextLine() && !IsEquals(message,"FIM")){
			message = scan.nextLine();
			if(!IsEquals(message,"FIM")){ 
				System.out.println(sumDigts(ValueOfInt(message)));	
			}
		}
		scan.close();

	}


}
