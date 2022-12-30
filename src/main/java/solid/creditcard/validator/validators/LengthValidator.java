package solid.creditcard.validator.validators;

import solid.creditcard.CreditCard;

public class LengthValidator extends BaseValidator {
    private final int minLength;
    private final int maxLength;
    public LengthValidator(int length) {
        this.minLength = length;
        this.maxLength = length;
    }
    public LengthValidator(int minLength, int maxLength) {
        this.minLength = minLength;
        this.maxLength = maxLength;
    }

    @Override
    public boolean validate(CreditCard creditCard) {
        if(checkLength(creditCard)){
            return super.validateNext(creditCard);
        }else{
            return false;
        }
    }

    private boolean checkLength(CreditCard creditCard) {
        return creditCard.getCreditCardNumber().length() >= minLength
                && creditCard.getCreditCardNumber().length() <= maxLength;
    }
}
