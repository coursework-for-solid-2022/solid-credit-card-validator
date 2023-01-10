package src.main;

public class CreditCardFactory {

    public static CreditCard create(String[] args) {
        String vendor = args[0];
        String number = args[1];
        return new CreditCard(vendor, number);
    }

}
