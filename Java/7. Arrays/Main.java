import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        int[] nums = {5, 2, 9, 1, 7};

        System.out.println(nums[0]);          // 5
        System.out.println(nums.length);      // 5

        for (int n : nums) {                  // for-each loop
            System.out.print(n + " ");
        }
        System.out.println();

        Arrays.sort(nums);
        System.out.println(Arrays.toString(nums));   // [1, 2, 5, 7, 9]

        // 2D array (matrix)
        int[][] matrix = {{1, 2, 3}, {4, 5, 6}};
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                System.out.print(matrix[i][j] + " ");
            }
            System.out.println();
        }
    }
}