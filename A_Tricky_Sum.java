import java.util.Scanner;

public class Main {
    public static int solve(long n) {
        int i = 0;
        long x = 0;
        while (x <= n) {
            x = (long) Math.pow(2, i);
            i++;
        }
        return i - 1;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();
        while (t-- > 0) {
            long n = scanner.nextLong();
            long sum = 0;
            int x = solve(n);
            if (n % 2 == 0) {
                sum = ((n / 2) * (1 + n)) - 2 * ((1 << x) - 1);
            } else {
                sum = (((1 + n) / 2) * n) - 2 * ((1 << x) - 1);
            }
            System.out.println(sum);
        }
        scanner.close();
    }
}


