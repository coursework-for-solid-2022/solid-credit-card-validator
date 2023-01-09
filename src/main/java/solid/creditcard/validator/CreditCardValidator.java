package solid.creditcard.validator;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.validator.base.*;

import java.util.Map;
import java.util.TreeMap;

public class CreditCardValidator implements Validatable {
    Map<CreditCardVendor, Validatable> validators;

    public CreditCardValidator(Map<CreditCardVendor, Validatable> validators) {
        this.validators = validators;
    }

    @Override
    public boolean validate(CreditCard creditCard){
        return validators.get(creditCard.getVendor()).validate(creditCard);
    }

}
