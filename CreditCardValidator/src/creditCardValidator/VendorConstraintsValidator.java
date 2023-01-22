package creditCardValidator;

import java.util.Map;

/**
 * Allows to check if constraints regarding credit card numbers for defined vendors are fulfilled
 */
public class VendorConstraintsValidator {

    private static Map<String, VendorConstraints> vendorConstraintsMap = Map.of(
            "MasterCard", new VendorConstraints(16, 16, "5"),
            "Visa", new VendorConstraints(13, 16, "4")
    );

    public static boolean areVendorConstraintsFulfilled(String vendor, String cardNumber) {
        VendorConstraints vendorConstraints = vendorConstraintsMap.get(vendor);
        return vendorConstraints != null && vendorConstraints.isNumberMatchingConstrains(cardNumber);
    }
}
