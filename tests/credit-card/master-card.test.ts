import { MasterCard } from "../../src/credit-card";
import "@testing-library/jest-dom";

describe("MasterCard", () => {
  let masterCard: MasterCard;

  beforeEach(() => {
    masterCard = new MasterCard();
  });

  test("correctly evaluates valid MasterCard numbers", () => {
    expect(masterCard.validate("5212345678901234")).toBe(true);
    expect(masterCard.validate("5195106332065720")).toBe(true);
    expect(masterCard.validate("5549743438481857")).toBe(true);
    expect(masterCard.validate("5293576387008463")).toBe(true);
  });

  test("correctly evaluates invalid MasterCard numbers", () => {
    expect(masterCard.validate("511234567890123")).toBe(false); // Incorrect length
    expect(masterCard.validate("51123456789012345")).toBe(false); // Incorrect length
    expect(masterCard.validate("5112345678901234567")).toBe(false); // Incorrect length
    expect(masterCard.validate("511234567890123456789")).toBe(false); // Incorrect length
    expect(masterCard.validate("51123456789012345")).toBe(false); // Fails the Luhn check
    expect(masterCard.validate("412345678901234")).toBe(false); // Does not start with 51-55
  });
});
