package solid.creditcard.validator;

public class CreditCardValidatorTerminalResultPresenter {
    public static void render(boolean result){
        if(result){
            System.out.println("valid");
        }else{
            System.out.println("invalid");
        }
    }
}
