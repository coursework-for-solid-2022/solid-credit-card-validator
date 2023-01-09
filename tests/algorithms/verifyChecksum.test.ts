import { verifyChecksum } from "../../src/algorithms";
import "@testing-library/jest-dom";

describe("verifyChecksum", () => {
  it("should return true for valid credit card numbers", () => {
    expect(verifyChecksum("4111111111111111")).toBe(true);
    expect(verifyChecksum("5500000000000004")).toBe(true);
  });

  it("should return false for invalid credit card numbers", () => {
    expect(verifyChecksum("4111111111111112")).toBe(false);
    expect(verifyChecksum("5500000000000005")).toBe(false);
  });

  it("should return false for non-numeric input", () => {
    expect(verifyChecksum("abcdefghijklmnop")).toBe(false);
  });

  it("should return false for input with fewer than 13 digits", () => {
    expect(verifyChecksum("123")).toBe(false);
  });
});
