package solid;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardTextInputConverter;
import solid.creditcard.validator.CreditCardValidator;
import solid.creditcard.validator.CreditCardValidatorTerminalResultPresenter;
import solid.creditcard.validator.base.*;

public class Main {
    public static void main(String[] args) {
        try {
            CreditCard card = CreditCardTextInputConverter.convert(args[0], args[1]);
            Validatable validator = new CreditCardValidator();
            boolean result = validator.validate(card);
            CreditCardValidatorTerminalResultPresenter.render(result);
        }catch (Exception err){
            System.out.println(err.getMessage());
        }
    }
}