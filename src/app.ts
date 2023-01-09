import { VisaCard, MasterCard } from "./credit-card";
import { CreditCardValidator } from "./credit-card-validator";

let validator: CreditCardValidator;

try {
  const [, , vendor, number] = process.argv;

  let isValid = false;
  switch (vendor) {
    case "Visa":
      validator = new CreditCardValidator(new VisaCard());
      isValid = validator.validate(number);
      break;
    case "MasterCard":
      validator = new CreditCardValidator(new MasterCard());
      isValid = validator.validate(number);
      break;
    default:
      throw new Error(`Unsupported card vendor: ${vendor}`);
  }

  console.log(isValid ? "valid" : "invalid");
} catch (error) {
  console.error(error.message);
}
