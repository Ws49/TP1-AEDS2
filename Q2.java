import java.util.Random;

public class Q2{
	private static Random generateChar;

	// função para trocar todos os Chars c1 por c2
	public static String replaceChars(String message,char c1, char c2){
		char [] newMessage = new char[message.length()];
		for(int i =0; i < message.length(); i++){
			if(message.charAt(i) == c1){
				newMessage[i] = c2;
			}else{
				newMessage[i] = message.charAt(i);
			}
		}	
		return new String(newMessage);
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
		generateChar = new Random();
		generateChar.setSeed(4);
		String message;
		char c1,c2;
		message = MyIO.readLine();
		
		while(!IsEquals(message,"FIM")){
			c1 = (char)((Math.abs(generateChar.nextInt()) % 26) + 'a');
			c2 = (char)((Math.abs(generateChar.nextInt()) % 26) + 'a');
			MyIO.println(replaceChars(message,c1,c2));
			message = MyIO.readLine();
		}
		
	}

}
