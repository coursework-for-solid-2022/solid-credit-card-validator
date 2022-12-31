package solid.creditcard.validator;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.validator.base.*;

import java.util.Map;
import java.util.TreeMap;

public class CreditCardValidator implements Validator {
    Map<CreditCardVendor, Validator> validators = new TreeMap<>();

    public void addVendorValidator(CreditCardVendor vendor, Validator validator){
        validators.put(vendor,validator);
    }

    @Override
    public boolean validate(CreditCard creditCard){
        return validators.get(creditCard.getVendor()).validate(creditCard);
    }

    public static CreditCardValidator createDefaultCreditCardValidator(){
        CreditCardValidator creditCardValidator = new CreditCardValidator();
        creditCardValidator.addVendorValidator(CreditCardVendor.Visa, CompoundValidator.createValidatorForVisa());
        creditCardValidator.addVendorValidator(CreditCardVendor.MasterCard,CompoundValidator.createValidatorForMasterCard());
        return creditCardValidator;
    }
}
