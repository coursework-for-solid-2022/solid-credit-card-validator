package solid;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardInputConverter;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.validator.CreditCardValidator;
import solid.creditcard.validator.CreditCardValidatorResultPresenter;
import solid.creditcard.validator.base.*;

import java.util.Map;
import java.util.TreeMap;

public class Main {
    public static void main(String[] args) {
        try {
            CreditCard card = CreditCardInputConverter.fromText(args[0], args[1]);
            Validatable validator = createCreditCardValidator();
            boolean result = validator.validate(card);
            CreditCardValidatorResultPresenter.printBaseText(result);
        }catch (Exception err){
            System.out.println(err.getMessage());
        }
    }

    private static CreditCardValidator createCreditCardValidator(){
        Map<CreditCardVendor, Validatable> validators = new TreeMap<>();
        validators.put(CreditCardVendor.Visa,createValidatorForVisa());
        validators.put(CreditCardVendor.MasterCard,createValidatorForMasterCard());
        return new CreditCardValidator(validators);
    }

    private static CompoundValidator createValidatorForVisa(){
        return new CompoundValidator(new Validatable[]{
                new IsNumberValidator(),
                new PrefixValidator(new String[]{
                        "4539",
                        "4556",
                        "4916",
                        "4532",
                        "4929",
                        "40240071",
                        "4485",
                        "4716",
                        "4"
                }),
                new LengthValidator(16),
                new LuhnAlgorithmValidator()
        });
    }

    private static CompoundValidator createValidatorForMasterCard(){
        return new CompoundValidator(new Validatable[]{
                new IsNumberValidator(),
                new PrefixValidator(new String[]{
                        "51",
                        "52",
                        "53",
                        "54",
                        "55",
                        "2221",
                        "2720"
                }),
                new LengthValidator(16),
                new LuhnAlgorithmValidator()
        });
    }



}