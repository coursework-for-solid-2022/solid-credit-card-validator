package solid.creditcard.validator.validators;

import solid.creditcard.CreditCard;

public interface Validator {
    void setNext(Validator validator);
    boolean validate(CreditCard creditCard);
}
