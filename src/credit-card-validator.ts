import { CreditCard } from "./credit-card/credit-card";

export class CreditCardValidator {
  constructor(private creditCard: CreditCard) {}

  validate(number: string): boolean {
    return this.creditCard.validate(number);
  }
}
