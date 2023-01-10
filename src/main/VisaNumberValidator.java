package src.main;

import java.util.regex.Pattern;

public class VisaNumberValidator implements VendorNumberValidator {

    private String regex = "^4[0-9]{12}(?:[0-9]{3})?$";

    @Override
    public boolean validate(String number) {
        return Pattern.matches(regex, number);
    }
}
