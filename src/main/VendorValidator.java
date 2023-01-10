package src.main;

import java.util.Set;

public class VendorValidator {

    private Set<String> supportedVendors;

    public VendorValidator(Set<String> supportedVendors) {
        this.supportedVendors = supportedVendors;
    }

    public boolean validate(String vendor) {
        return supportedVendors.contains(vendor);
    }
}
