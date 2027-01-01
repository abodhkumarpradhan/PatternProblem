public class p23{
    static void main(){
        int i,j;
        int n=3;
        for(i=1;i<=n;i++){
            for(j=1;j<=3*n;j++){
                if(((i+j)%4==0) || (i==2 && j%4==0)){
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