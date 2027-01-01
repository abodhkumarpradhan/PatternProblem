public class p25{
    static void main(){
        int i,j;
        int n=5;
        for(i=1;i<=n;i++){
            for(j=1;j<=2*n-1;j++){
                if( i+j==10 || i+j==6 || (i==1 && j>=6) || (i==n && j<=5) ){         
                    System.out.print("* ");                
                }
                else{
                    System.out.print("  ");
                }
             }
            System.out.println();
            
            }
        }
    }
