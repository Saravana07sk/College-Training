import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scan = new Scanner(System.in);
        int times=scan.nextInt();
    
        for(int k=0;k<times;k++)
        {
            int num=scan.nextInt();
            int[] arr=new int[num]; 
            
              for(int j=0;j<num;j++)
              {
                arr[j]=scan.nextInt();
              }
            
                  int largest = Integer.MIN_VALUE;
                  int secondLargest = Integer.MIN_VALUE;

             for (int i = 0; i < num; i++) 
             {
               if (arr[i] > largest) 
               {
                secondLargest = largest;
                largest = arr[i];
            }
              else if (arr[i] > secondLargest && arr[i] != largest)
              {
                    secondLargest = arr[i];
        }
              
              }
               System.out.println(largest+secondLargest);
        }    
}
}