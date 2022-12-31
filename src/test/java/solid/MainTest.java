package solid;

import org.junit.jupiter.api.AfterEach;
import org.junit.jupiter.api.BeforeAll;
import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Test;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.ValueSource;
import solid.creditcard.CreditCard;
import solid.creditcard.CreditCardVendor;
import solid.creditcard.validator.CreditCardValidator;

import java.io.ByteArrayOutputStream;
import java.io.PrintStream;

import static org.junit.jupiter.api.Assertions.*;

class MainTest {

    private final ByteArrayOutputStream outContent = new ByteArrayOutputStream();
    private final ByteArrayOutputStream errContent = new ByteArrayOutputStream();
    private final PrintStream originalOut = System.out;
    private final PrintStream originalErr = System.err;

    @BeforeEach
    public void setUpStreams() {
        System.setOut(new PrintStream(outContent));
        System.setErr(new PrintStream(errContent));
    }

    @AfterEach
    public void restoreStreams() {
        System.setOut(originalOut);
        System.setErr(originalErr);
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "4929110989557837",
            "4539708917736852",
            "4539164508202351",
            "4716380343235001",
            "4539983789685269"
    })
    void shouldCheckValidVisaCard(String creditCardNumber){
        Main.main(new String[]{"Visa", creditCardNumber});
        assertEquals("valid", outContent.toString().trim());
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "5929110989557837",
            "453970891773685",
            "4539164508202352",
            "471638034323500c",
            "45399837896852694",
            "5522924895268935"
    })
    void shouldCheckInvalidVisaCard(String creditCardNumber){
        Main.main(new String[]{"Visa", creditCardNumber});
        assertEquals("invalid", outContent.toString().trim());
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
        Main.main(new String[]{"MasterCard", creditCardNumber});
        assertEquals("valid", outContent.toString().trim());
    }

    @ParameterizedTest
    @ValueSource(strings = {
            "53219630102215701",
            "538497271148193",
            "7180033407345497",
            "539060078237027a",
            "5522924895268945",
            "4929622795881193"
    })
    void shouldCheckInvalidMasterCardCard(String creditCardNumber){
        Main.main(new String[]{"MasterCard", creditCardNumber});
        assertEquals("invalid", outContent.toString().trim());
    }
}