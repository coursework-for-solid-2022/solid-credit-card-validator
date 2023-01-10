package creditCardValidator;

import org.junit.Assert;
import org.junit.jupiter.api.Test;

import static org.junit.jupiter.api.Assertions.*;

class CreditCardValidatorTest {
    CreditCard validCreditCard = new CreditCard("MasterCard", "5555555555554444");
    CreditCardValidator validCreditCardValidator = new CreditCardValidator(validCreditCard);
    CreditCard invalidCreditCard = new CreditCard("Visa", "31111111111");
    CreditCardValidator invalidCreditCardValidator = new CreditCardValidator(invalidCreditCard);

    @Test
    void validateLength() {
        Assert.assertEquals(true, validCreditCardValidator.validateVendor());
        Assert.assertEquals(false, invalidCreditCardValidator.validateVendor());
    }

    @Test
    void validateVendor() {
        Assert.assertEquals(true, validCreditCardValidator.validateVendor());
        Assert.assertEquals(false, invalidCreditCardValidator.validateVendor());
    }

    @Test
    void isValid() {
        Assert.assertEquals(true, validCreditCardValidator.isValid());
        Assert.assertEquals(false, invalidCreditCardValidator.isValid());
    }

    @Test
    void validate() {
        Assert.assertEquals("valid", validCreditCardValidator.validate());
        Assert.assertEquals("invalid", invalidCreditCardValidator.validate());
    }
}