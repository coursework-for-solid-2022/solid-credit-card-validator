package creditCardValidator;

public class LuhnNumberValidator {

    private static Integer getNumberSum(String number) {
        int length = number.length();
        int sum = 0;
        boolean isSecond = false;
        for (int i = length - 1; i >= 0; i--) {
            int n = Character.getNumericValue(number.charAt(i));
            if (isSecond) {
                n *= 2;
            }
            sum += n / 10;
            sum += n % 10;
            isSecond = !isSecond;
        }
        return sum;
    }

    private static boolean modulo10Equals0(int number) {
        return number % 10 == 0;
    }


    /**
     * Validates given number using Luhn algorithm
     * @param number
     * @return {Boolean} result of Luhn algorithm validation
     */
    public static boolean isNumberValid(String number) {
        int sum = getNumberSum(number);
        return modulo10Equals0(sum);
    }
}
