import { VisaCard } from "../../src/credit-card";
import "@testing-library/jest-dom";

describe("VisaCard", () => {
  let visaCard: VisaCard;

  beforeEach(() => {
    visaCard = new VisaCard();
  });

  test("correctly evaluates valid Visa card numbers", () => {
    expect(visaCard.validate("4111111111111111")).toBe(true);
    expect(visaCard.validate("4532878741503252")).toBe(true);
    expect(visaCard.validate("4556953305853160")).toBe(true);
    expect(visaCard.validate("4556716667094981311")).toBe(true);
  });

  test("correctly evaluates invalid Visa card numbers", () => {
    expect(visaCard.validate("412345678901234567")).toBe(false); // Incorrect length
    expect(visaCard.validate("4123456789012345")).toBe(false); // Fails the Luhn check
    expect(visaCard.validate("5111111111111111")).toBe(false); // Does not start with 4
    expect(visaCard.validate("412345678901234567891")).toBe(false); // Incorrect length
    expect(visaCard.validate("41234567890123456789123")).toBe(false); // Incorrect length
    expect(visaCard.validate("4123456789012345678912345")).toBe(false); // Incorrect length
  });
});
