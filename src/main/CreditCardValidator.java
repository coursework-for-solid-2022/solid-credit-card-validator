package src.main;

import java.util.Map;

public class CreditCardValidator {

    private static Map<String, VendorNumberValidator> supportedVendors = Map.of(
        "MasterCard", new MastercardNumberValidator(),
        "Visa", new VisaNumberValidator()
    );

    final private static int argsSize = 2;

    private static boolean validateVendor(String vendor) {
        VendorValidator vendorValidator = new VendorValidator(supportedVendors.keySet());
        return vendorValidator.validate(vendor);
    }

    private static boolean validateVendorNumber(String vendor, String number) {
        VendorNumberValidator vendorNumberValidator = supportedVendors.get(vendor);
        return vendorNumberValidator.validate(number);
    }

    private static boolean validate(CreditCard creditCard) {
        return validateVendor(creditCard.getVendor()) && validateVendorNumber(creditCard.getVendor(), creditCard.getNumber());
    }

    public static String run(String[] args) {

        if (args.length != argsSize) {
            return "invalid";
        }

        CreditCard creditCard = CreditCardFactory.create(args);
        boolean result = CreditCardValidator.validate(creditCard);
        return result ? "valid" : "invalid";

    }
}
