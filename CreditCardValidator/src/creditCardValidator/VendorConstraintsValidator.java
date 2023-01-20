package creditCardValidator;

import java.util.Map;

public class VendorConstraintsValidator {

    private static Map<String, VendorConstraints> vendorConstraintsMap = Map.of(
            "MasterCard", new VendorConstraints(16, 16, "5"),
            "Visa", new VendorConstraints(13, 16, "4")
    );

    public static boolean areVendorConstraintsValid(String vendor, String cardNumber) {
        VendorConstraints vendorConstraints = vendorConstraintsMap.get(vendor);
        return vendorConstraints != null && vendorConstraints.isNumberMatchingConstrains(cardNumber);
    }
}
