package solid.creditcard.validator.validators;

import solid.creditcard.CreditCard;

public class BaseValidator implements Validator {
    private Validator next = null;


    @Override
    public void setNext(Validator validator) {
        this.next = validator;
    }

    @Override
    public boolean validate(CreditCard creditCard) {
        return validateNext(creditCard);
    }
    protected boolean validateNext(CreditCard creditCard){
        if(next != null)
            return next.validate(creditCard);
        return true;
    }
}
