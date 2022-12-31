package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public class CompoundValidator implements Validator {
    Validator[] validators;

    public CompoundValidator(Validator[] validators){
        this.validators = validators;
    }

    @Override
    public boolean validate(CreditCard creditCard) {
        for (Validator validator: validators) {
            if(!validator.validate(creditCard)){
                return false;
            }
        }
        return true;
    }

    public static CompoundValidator createValidatorForVisa(){
        return new CompoundValidator(new Validator[]{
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
    public static CompoundValidator createValidatorForMasterCard(){
        return new CompoundValidator(new Validator[]{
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
