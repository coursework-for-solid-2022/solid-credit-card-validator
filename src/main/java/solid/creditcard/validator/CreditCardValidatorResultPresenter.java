package solid.creditcard.validator;

public class CreditCardValidatorResultPresenter {
    public static void printBaseText(boolean result){
        if(result){
            System.out.println("valid");
        }else{
            System.out.println("invalid");
        }
    }
}
