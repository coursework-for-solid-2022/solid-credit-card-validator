package solid.creditcard.validator;

import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.validator.base.*;

import java.util.Map;
import java.util.TreeMap;

public class CreditCardValidator implements Validatable {
    Map<CreditCardVendor, Validatable> validators = new TreeMap<>();

    public CreditCardValidator() {
        this.validators.put(CreditCardVendor.Visa,createValidatorForVisa());
        this.validators.put(CreditCardVendor.MasterCard,createValidatorForMasterCard());
    }

    @Override
    public boolean validate(CreditCard creditCard){
        return validators.get(creditCard.getVendor()).validate(creditCard);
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
