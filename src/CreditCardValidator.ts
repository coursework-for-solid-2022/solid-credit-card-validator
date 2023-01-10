import { CreditCard } from "./credit-card/CreditCard";

export class CreditCardValidator {
  constructor(private creditCard: CreditCard) {}

  validate(number: string): boolean {
    return this.creditCard.validate(number);
  }
}
