package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public class LengthValidator implements Validatable {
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
        return checkLength(creditCard);
    }

    private boolean checkLength(CreditCard creditCard) {
        return creditCard.getCreditCardNumber().length() >= minLength
                && creditCard.getCreditCardNumber().length() <= maxLength;
    }
}
