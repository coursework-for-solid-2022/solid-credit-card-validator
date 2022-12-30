package solid.creditcard.validator.validators;

import solid.creditcard.CreditCard;

import java.util.regex.Pattern;

public class IsNumberValidator extends BaseValidator{
    private final Pattern pattern = Pattern.compile("\\d+");

    @Override
    public boolean validate(CreditCard creditCard) {

        if(pattern.matcher(creditCard.getCreditCardNumber()).matches()){
            return super.validateNext(creditCard);
        }else{
            return false;
        }
    }
}
