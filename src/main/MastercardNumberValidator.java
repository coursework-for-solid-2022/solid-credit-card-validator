package src.main;

import java.util.regex.Pattern;

public class MastercardNumberValidator implements VendorNumberValidator {

    private String regex = "^5[0-5]\\d{14}$";

    @Override
    public boolean validate(String number) {
        return Pattern.matches(regex, number);
    }
}
