public class Main {
    public static void main(String[] args) {
        // for loop
        for (int i = 1; i <= 5; i++) {
            System.out.println(i);
        }

        // while loop
        int count = 1;
        while (count <= 3) {
            System.out.println("Count: " + count);
            count++;
        }

        // do-while: runs at least once
        int x = 10;
        do {
            System.out.println("x = " + x);
            x++;
        } while (x < 10);

        // break and continue
        for (int i = 1; i <= 10; i++) {
            if (i == 3) continue;    // skip 3
            if (i == 6) break;       // stop at 6
            System.out.println(i);
        }
    }
}