package solid.creditcard.validator.base;

import solid.creditcard.CreditCard;

public class LuhnAlgorithmValidator implements Validatable {


    @Override
    public boolean validate(CreditCard creditCard) {
        return checkLuhnAlgorithm(creditCard);
    }

    private boolean checkLuhnAlgorithm(CreditCard creditCard) {
        String creditCardNumber = creditCard.getCreditCardNumber();
        int sum = 0;
        for (int i = 0; i < creditCardNumber.length(); i+=1){
            int index = creditCardNumber.length()-i-1;
            int digit = Integer.parseInt(creditCardNumber.substring(index,index+1));
            if(i % 2 != 0) {
                digit *= 2;
                digit = digit >= 10 ? digit % 10 + 1 : digit;
            }
            sum += digit;
        }
        return sum%10 ==0;
    }
}
