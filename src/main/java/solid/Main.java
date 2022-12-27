package solid;

import javax.swing.plaf.synth.SynthUI;
import java.util.ArrayList;
import java.util.regex.Pattern;

public class Main {
    public static void main(String[] args) {
        System.out.println("Hello world!");
        Main.validate("4929110989557837");
    }


    public static boolean validate(String creditCardNumber){
        
        Pattern pattern = Pattern.compile("\\d+");
        if(!pattern.matcher(creditCardNumber).matches()){
            return false;
        }


        if (luhnAlgorithm(creditCardNumber)) return false;

        return true;
    }

    private static boolean luhnAlgorithm(String creditCardNumber) {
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
        return sum%10 !=0;
    }
}