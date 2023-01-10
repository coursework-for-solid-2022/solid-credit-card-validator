package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public interface Validatable {
    boolean validate(CreditCard creditCard);
}
