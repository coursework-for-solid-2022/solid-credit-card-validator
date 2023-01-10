package src.test;

import org.junit.Test;
import src.main.CreditCardValidator;

public class CreditCardValidatorTests {

    @Test
    public void testMastercard() {
        String[] args = new String[]{"MasterCard", "5500005555555559"};
        assert CreditCardValidator.run(args).equals("valid");
    }

    @Test
    public void testMastercardIncorrect() {
        String[] args = new String[]{"MasterCard", "4500005555555559"};
        assert CreditCardValidator.run(args).equals("invalid");
    }

    @Test
    public void testVisa() {
        String[] args = new String[]{"Visa", "4500005555555559"};
        assert CreditCardValidator.run(args).equals("valid");
    }

    @Test
    public void testVisaIncorrect() {
        String[] args = new String[]{"Visa", "450000555555555"};
        assert CreditCardValidator.run(args).equals("invalid");
    }

    @Test
    public void testUnsupportedVendor() {
        String[] args = new String[]{"NewVendor", "5500005555555559"};
        assert CreditCardValidator.run(args).equals("invalid");
    }
}