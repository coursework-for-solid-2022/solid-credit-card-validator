package solid;

import org.junit.jupiter.api.Test;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.ValueSource;

import static org.junit.jupiter.api.Assertions.*;

class MainTest {

    @ParameterizedTest
    @ValueSource(strings = {
            "4929110989557837",
            "4539708917736852",
            "4539164508202351",
            "4716380343235001",
            "4539983789685269",
            "4716409521618819"
    })
    void shouldCheckValidVisaCard(String creditCardNumber){
        assertTrue(Main.validate(creditCardNumber));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "8154113457304129003",
            "6214027432832051580"
    })
    void shouldCheckValidChinaunionpayCard(String creditCardNumber){
       assertTrue(Main.validate(creditCardNumber));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "3150702276717174392"
    })
    void shouldCheckValidChinaTunionCard(String creditCardNumber){
        assertTrue(Main.validate(creditCardNumber));
    }
    @ParameterizedTest
    @ValueSource(strings = {
            "63684861728452596",
            "6364015258572087402",
            "6361043450737556",
    })
    void shouldCheckValidInterpaymentCard(String creditCardNumber){
        assertTrue(Main.validate(creditCardNumber));
    }
}