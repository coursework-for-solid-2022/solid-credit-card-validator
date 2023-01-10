package creditCardValidator;

public class LuhnNumberValidator {
    private final String number;

    public LuhnNumberValidator(String number) {
        this.number = number;
    }

    public boolean isValid() {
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
        return sum % 10 == 0;
    }
}
