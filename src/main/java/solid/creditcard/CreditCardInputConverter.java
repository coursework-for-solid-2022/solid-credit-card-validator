package solid.creditcard;

public class CreditCardInputConverter {
    public static CreditCard fromText(String vendor, String creditCardNumber){
        try {
            CreditCardVendor vendorEnum = CreditCardVendor.valueOf(vendor);
            return new CreditCard(vendorEnum,creditCardNumber);
        }catch (IllegalArgumentException e){
            throw new IllegalArgumentException("Vendor "+ vendor + " is not supported.");
        }

    }
}
