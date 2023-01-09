package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public class CompoundValidator implements Validatable {
    private final Validatable[] validators;

    public CompoundValidator(Validatable[] validators){
        this.validators = validators;
    }

    @Override
    public boolean validate(CreditCard creditCard) {
        for (Validatable validator: validators) {
            if(!validator.validate(creditCard)){
                return false;
            }
        }
        return true;
    }
}
