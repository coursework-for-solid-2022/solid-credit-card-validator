package creditCardValidator;

/**
 * Validates if credit card can be created basing by checking if vendor name and
 * card number matches several constraints verified by other called services
 */
public class CreditCardValidator {

    public static boolean areCreditCardArgsValid(String vendor, String number) {
        return LuhnNumberValidator.isNumberValid(number)
                && VendorConstraintsValidator.areVendorConstraintsFulfilled(vendor, number);
    }
}
