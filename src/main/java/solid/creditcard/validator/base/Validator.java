package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public interface Validator {
    boolean validate(CreditCard creditCard);
}
