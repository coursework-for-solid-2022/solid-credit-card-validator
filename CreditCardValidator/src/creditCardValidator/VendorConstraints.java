package creditCardValidator;

public class VendorConstraints {
    private final int numberMinLength;
    private final int numberMaxLength;
    private final String numberPrefix;


    public VendorConstraints(int numberMinLength, int numberMaxLength, String numberPrefix) {
        this.numberMinLength = numberMinLength;
        this.numberMaxLength = numberMaxLength;
        this.numberPrefix = numberPrefix;
    }

    public boolean isNumberMatchingConstrains(String number) {
        Integer length = number.length();
        String numberPrefix = number.substring(0, Math.min(number.length(),
                this.numberPrefix.length()));
        return length >= this.numberMinLength && length <= this.numberMaxLength
                && this.numberPrefix.equals(numberPrefix);
    }
}
