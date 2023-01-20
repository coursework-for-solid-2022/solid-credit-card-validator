package creditCardValidator;

public class CreditCard {
    private final String vendor;
    private final String number;

    private CreditCard(String vendor, String number) {
        this.vendor = vendor;
        this.number = number;
    }

    /**
     * Static factory method which allows to create only credit cards with valid arguments
     */
    public static CreditCard create(String vendor, String number) throws IllegalArgumentException {
        Boolean areArgsValid = CreditCardValidator.areCreditCardArgsValid(vendor, number);
        if (!areArgsValid) {
            throw new IllegalArgumentException("Credit card arguments are invalid");
        }
        return new CreditCard(vendor, number);
    }
}
