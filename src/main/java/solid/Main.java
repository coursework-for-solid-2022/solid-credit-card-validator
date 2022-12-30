package solid;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.InputCreditCardConverter;
import solid.creditcard.validator.CreditCardValidator;

import java.util.regex.Pattern;

public class Main {
    public static void main(String[] args) {
        CreditCard card = InputCreditCardConverter.fromText(args[0], args[1]);
        CreditCardValidator validator = new CreditCardValidator();
        validator.addVendorValidator(CreditCardVendor.Visa, CreditCardValidator.createValidatorForVisa());
        validator.addVendorValidator(CreditCardVendor.MasterCard, CreditCardValidator.createValidatorForMasterCard());
        boolean result = validator.validate(card);
        System.out.println(result);
    }





}