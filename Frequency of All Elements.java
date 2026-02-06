import java.util.*;

public class Solution {
    public static void main(String[] args) {
        Scanner scan = new Scanner(System.in);

        int num = scan.nextInt();
        int[] arr = new int[num];
        boolean[] found = new boolean[num];

        for (int i = 0; i < num; i++) {
            arr[i] = scan.nextInt();
        }

        for (int i = 0; i < num; i++) {
            if (found[i])
                continue;

            int count = 1;
            for (int j = i + 1; j < num; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                    found[j] = true;
                }
            }
            System.out.println(arr[i] + " : " + count);
        }
    }
}