package tests;

import creditCardValidator.CreditCard;
import creditCardValidator.VendorConstraintsValidator;
import org.junit.jupiter.api.Assertions;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.ValueSource;

class VendorConstraintsValidatorTest {
    @ParameterizedTest
    @ValueSource(strings = {
            "4929110989557837",
            "4539708917736852",
            "4539164508202351",
            "4539983789685269",
            "4716409521618819",
            "4929722290876829",
            "4024007143350105",
            "4929622795881193",
    })
    void testValidVisaNumbers(String number) {
        Boolean isValid = VendorConstraintsValidator.areVendorConstraintsFulfilled("Visa", number);
        Assertions.assertEquals(true, isValid);
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "5321963010221570",
            "5384972711481932",
            "5180033407345497",
            "5390600782370278",
            "5522924895268935"
    })
    void testValidMasterCardNumbers(String number) {
        Boolean isValid = VendorConstraintsValidator.areVendorConstraintsFulfilled("MasterCard", number);
        Assertions.assertEquals(true, isValid);
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "5321963010221571",
            "53849711481932",
            "1",
            " ",
            ""
    })
    void testInvalidMasterCardNumbers(String number) {
        CreditCard card = null;
        try {
            card = CreditCard.create("MasterCard", number);
        } catch (Exception e) {
            System.out.println("Card creation failed: " + e.getMessage());
        }
        Assertions.assertNull(card);
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "AmericanExpres",
            "NoName",
            "AnotherVendor",
            "MasterCard",
            "",
            " "
    })
    void testInvalidVendors(String vendor) {
        Boolean isValid = VendorConstraintsValidator.areVendorConstraintsFulfilled(vendor, "4539164508202351");
        Assertions.assertEquals(false, isValid);
    }

}