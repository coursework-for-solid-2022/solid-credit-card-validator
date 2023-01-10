package creditCardValidator;

import java.util.Map;

public class VendorCodeProvider {
    private final String vendor;

    private static Map<String, Integer> vendorCodes= Map.of(
            "MasterCard", 5,
            "Visa", 4
    );

    public VendorCodeProvider(String vendor) {
        this.vendor = vendor;
    }

    public Integer getVendorCode() {
        return vendorCodes.get(vendor);
    }
}
