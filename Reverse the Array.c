import java.io.*;
import java.util.*;
import java.text.*;
import java.math.*;
import java.util.regex.*;

public class Solution {

    public static void main(String[] args) {
      Scanner sc=new Scanner (System.in);
        int num=sc.nextInt();
        int[] arr=new int[num];
        for(int i=0;i<num;i++)
        {
          arr[i]=sc.nextInt();    
        }
        for(int i=num-1;0<=i;i--)
        {
         System.out.print(arr[i]+" ");  
        }
    }
}