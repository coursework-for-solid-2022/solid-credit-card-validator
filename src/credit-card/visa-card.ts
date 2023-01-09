import { CreditCard } from "./credit-card";
import { verifyChecksum } from "../algorithms";

export class VisaCard extends CreditCard {
  validate(number: string): boolean {
    number = number.replace(/\D/g, "");

    if (!/^4\d{12}(\d{3})?(\d{3})?$/.test(number)) {
      return false;
    }

    return verifyChecksum(number);
  }
}
