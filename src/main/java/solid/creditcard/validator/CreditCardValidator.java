package solid.creditcard.validator;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.validator.validators.IsNumberValidator;
import solid.creditcard.validator.validators.LengthValidator;
import solid.creditcard.validator.validators.LuhnAlgorithmValidator;
import solid.creditcard.validator.validators.Validator;

import java.util.Map;
import java.util.TreeMap;

public class CreditCardValidator {
    Map<CreditCardVendor, Validator> validators = new TreeMap<>();

    public void addVendorValidator(CreditCardVendor vendor, Validator validator){
        validators.put(vendor,validator);
    }

    public boolean validate(CreditCard creditCard){
        return validators.get(creditCard.getVendor()).validate(creditCard);
    }

    public static  Validator createValidatorForVisa(){
        Validator isNumberValidator = new IsNumberValidator();
        Validator lengthValidator = new LengthValidator(16);
        Validator luhnAlgorithmValidator = new LuhnAlgorithmValidator();
        isNumberValidator.setNext(lengthValidator);
        lengthValidator.setNext(luhnAlgorithmValidator);
        return isNumberValidator;
    }
    public static  Validator createValidatorForMasterCard(){
        Validator isNumberValidator = new IsNumberValidator();
        Validator lengthValidator = new LengthValidator(16);
        Validator luhnAlgorithmValidator = new LuhnAlgorithmValidator();
        isNumberValidator.setNext(lengthValidator);
        lengthValidator.setNext(luhnAlgorithmValidator);
        return isNumberValidator;
    }
}
