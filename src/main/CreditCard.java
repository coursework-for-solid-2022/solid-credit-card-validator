package src.main;

public class CreditCard {

    private String vendor;
    private String number;

    public CreditCard(String vendor, String number) {
        this.vendor = vendor;
        this.number = number;
    }

    public String getVendor() {
        return vendor;
    }

    public String getNumber() {
        return number;
    }
}
