package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public class PrefixValidator implements Validatable {

    private final String[] prefixes;

    public PrefixValidator(String[] prefixes){
        this.prefixes = prefixes;
    }

    @Override
    public boolean validate(CreditCard creditCard) {
        for (String prefix: prefixes) {
            if (creditCard.getCreditCardNumber().startsWith(prefix))
                return true;
        }
        return false;
    }
}
