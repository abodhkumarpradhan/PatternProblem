public class p28{
    static void main(){
        int i,j;
        int n=5;
        for(i=1;i<=n;i++){
            for(j=1;j<=(n+1)/2;j++){
                if(j>=n-i-1 && j>=i-2){
                    
                    System.out.print("* ");
                    
                }
                else{
                    System.out.print(" ");
                }
            }
            System.out.println();
        }
    }
}