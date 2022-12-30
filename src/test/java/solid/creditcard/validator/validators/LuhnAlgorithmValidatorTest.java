package solid.creditcard.validator.validators;

import org.junit.jupiter.api.Test;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.ValueSource;
import solid.Main;
import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;

import static org.junit.jupiter.api.Assertions.*;

class LuhnAlgorithmValidatorTest {

    Validator validator = new LuhnAlgorithmValidator();

    @ParameterizedTest
    @ValueSource(strings = {
            "4929110989557837",
            "4539708917736852",
            "4539164508202351",
            "4716380343235001",
            "4539983789685269",
            "4716409521618819",
            "4716176736265062",
            "4929722290876829",
            "4024007143350105",
            "4532078350707654",
            "4929622795881193",
    })
    void shouldCheckValidVisaCard(String creditCardNumber){
        CreditCard card = new CreditCard(CreditCardVendor.Visa,creditCardNumber);
        assertTrue(validator.validate(card));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "5321963010221570",
            "5384972711481932",
            "5180033407345497",
            "5390600782370278",
            "5522924895268935"
    })
    void shouldCheckValidMasterCardCard(String creditCardNumber){
        CreditCard card = new CreditCard(CreditCardVendor.Visa,creditCardNumber);
        assertTrue(validator.validate(card));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "8154113457304129003",
            "6214027432832051580"
    })
    void shouldCheckValidChinaunionpayCard(String creditCardNumber){
        CreditCard card = new CreditCard(CreditCardVendor.Visa,creditCardNumber);
        assertTrue(validator.validate(card));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "3150702276717174392"
    })
    void shouldCheckValidChinaTunionCard(String creditCardNumber){
        CreditCard card = new CreditCard(CreditCardVendor.Visa,creditCardNumber);
        assertTrue(validator.validate(card));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "63684861728452596",
            "6364015258572087402",
            "6361043450737556",
    })
    void shouldCheckValidInterpaymentCard(String creditCardNumber){
        CreditCard card = new CreditCard(CreditCardVendor.Visa,creditCardNumber);
        assertTrue(validator.validate(card));
    }

}