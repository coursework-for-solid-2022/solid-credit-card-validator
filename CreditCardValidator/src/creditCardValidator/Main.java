package creditCardValidator;
public class Main {
    public static void main(String[] args) {
        try {
            CreditCard creditCard = CreditCard.create(args[0], args[1]);
            if (creditCard != null)
                System.out.println("valid");
        } catch (Exception e) {
            System.out.println("invalid");
        }
    }
}