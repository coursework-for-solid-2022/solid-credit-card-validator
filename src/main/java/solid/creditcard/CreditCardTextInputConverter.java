package solid.creditcard;

public class CreditCardTextInputConverter {
    public static CreditCard convert(String vendor, String creditCardNumber){
        CreditCardVendor vendorEnum = getVendorEnum(vendor);
        return new CreditCard(vendorEnum,creditCardNumber);
    }

    private static CreditCardVendor getVendorEnum(String vendor) {
        try {
            return CreditCardVendor.valueOf(vendor);
        }catch (IllegalArgumentException e){
            throw new IllegalArgumentException("Vendor "+ vendor + " is not supported.");
        }
    }
}
