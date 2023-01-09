import { CreditCard } from "./credit-card";
import { verifyChecksum } from "../algorithms";

export class MasterCard extends CreditCard {
  validate(number: string): boolean {
    number = number.replace(/\D/g, "");

    if (!/^5[1-5]\d{14}$/.test(number)) {
      return false;
    }

    return verifyChecksum(number);
  }
}
