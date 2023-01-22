package tests;

import creditCardValidator.LuhnNumberValidator;
import org.junit.jupiter.api.Assertions;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.ValueSource;

class LuhnAlgorithmValidatorTest {

    @ParameterizedTest
    @ValueSource(strings = {
            "5321963010221571",
            "53849711481932",
            "1",
            " ",
            "1324567"
    })
    void testInvalidMasterCardNumbers(String number) {
        Boolean isValid = LuhnNumberValidator.isNumberValid(number);
        Assertions.assertEquals(false, isValid);
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "5321963010221570",
            "5384972711481932",
            "5180033407345497",
            "5390600782370278",
            "5522924895268935",
            "4417123456789113",
            "12345674"
    })
    void testValidMasterCardNumbers(String number) {
        Boolean isValid = LuhnNumberValidator.isNumberValid(number);
        Assertions.assertEquals(true, isValid);
    }
}