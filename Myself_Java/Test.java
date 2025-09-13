public class Test {
	public static void main (String [ ] args) {
    			if( getConnection() && openFile()){
      				System.out.println("true ");
			} 
			else{
      				System.out.println("false ");
			}
   	}
   	public static boolean getConnection() {
      			System.out.println("connecting...");
	  	return true;
 	}
	public static boolean openFile(){
   			System.out.println("opening file");
   			return true;
 	}
}