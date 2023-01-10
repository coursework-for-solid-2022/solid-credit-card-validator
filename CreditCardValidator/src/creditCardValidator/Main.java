package creditCardValidator;
public class Main {
    public static void main(String[] args) {
        CreditCard creditCard = new CreditCard(args[0], args[1]);
        CreditCardValidator creditCardValidator = new CreditCardValidator(creditCard);
        System.out.println("Given card is: " + creditCardValidator.validate());
    }
}