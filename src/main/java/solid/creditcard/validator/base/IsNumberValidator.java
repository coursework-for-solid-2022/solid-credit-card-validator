package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

import java.util.regex.Pattern;

public class IsNumberValidator implements Validatable {
    private final Pattern pattern = Pattern.compile("\\d+");

    @Override
    public boolean validate(CreditCard creditCard) {
        return pattern.matcher(creditCard.getCreditCardNumber()).matches();
    }
}
