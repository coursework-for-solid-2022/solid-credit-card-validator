package creditCardValidator;

/**
 * Validates assigned credit card using LuhnNumberValidator, by checking number
 * length and if vendor code matches expected provided by VendorCodeProvider
 */
public class CreditCardValidator {

    private final CreditCard credit;
    private final LuhnNumberValidator luhnNumberValidator;
    private final VendorCodeProvider vendorCodeProvider;

    public CreditCardValidator(CreditCard credit) {
        this.credit = credit;
        this.luhnNumberValidator = new LuhnNumberValidator(credit.number);
        this.vendorCodeProvider = new VendorCodeProvider(credit.vendor);
    }

    boolean validateLength() {
        return credit.number.length() <= 16 && credit.number.length() >= 13;
    }

    boolean validateVendor() {
        int startsWith = Character.getNumericValue(credit.number.charAt(0));
        return startsWith == vendorCodeProvider.getVendorCode();
    }

    boolean isValid() {
        return validateLength() && validateVendor() && luhnNumberValidator.isValid();
    }

    String validate() {
        return isValid() ? "valid" : "invalid";
    }


}
