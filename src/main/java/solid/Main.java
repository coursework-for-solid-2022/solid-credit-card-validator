package solid;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardInputConverter;
import solid.creditcard.validator.CreditCardValidator;
import solid.creditcard.validator.CreditCardValidatorResultPresenter;

public class Main {
    public static void main(String[] args) {
        try {
            CreditCard card = CreditCardInputConverter.fromText(args[0], args[1]);
            CreditCardValidator validator = CreditCardValidator.createDefaultCreditCardValidator();
            boolean result = validator.validate(card);
            CreditCardValidatorResultPresenter.printBaseText(result);
        }catch (Exception err){
            System.out.println(err.getMessage());
        }
    }





}