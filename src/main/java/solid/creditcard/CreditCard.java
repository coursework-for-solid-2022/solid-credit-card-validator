package solid.creditcard;

public class CreditCard {
    private final CreditCardVendor vendor;
    private final String creditCardNumber;

    public CreditCard(CreditCardVendor vendor, String creditCardNumber){
        this.vendor = vendor;
        this.creditCardNumber = creditCardNumber;
    }

    public CreditCardVendor getVendor() {
        return vendor;
    }

    public String getCreditCardNumber() {
        return creditCardNumber;
    }

}
