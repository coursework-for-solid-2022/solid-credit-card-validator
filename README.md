# Credit Card Validator

Examples of the **SOLID principles** usage in TypeScript, based on the credit card validator example.

## 1. Implementation of SOLID principles

### 1.1 Single Responsibility Principle (SRP)

First, I defined an abstract CreditCard class with a single responsibility: to validate credit card numbers. This class will follow the Single Responsibility Principle (SRP) because it has a single, well-defined responsibility.

```typescript
abstract class CreditCard {
  abstract validate(number: string): boolean;
}
```

### 1.2 Open-Closed Principle (OCP)

Next, I created concrete classes for each vendor (VisaCard and MasterCard) that inherit from the CreditCard class and implement the validate() method for their specific vendor. These classes will follow the Open-Closed Principle (OCP) because they can be easily extended to support new vendors without changing the existing code.

```typescript
class VisaCard extends CreditCard {
  validate(number: string): boolean {
    // validation for Visa card numbers
  }
}

class MasterCard extends CreditCard {
  validate(number: string): boolean {
    // validation for MasterCard numbers
  }
}
```

### 1.3 Liskov Substitution Principle (LSP)

The validator follows the Liskov Substitution Principle, which means that any subclass should be able to be used in place of its superclass without causing any issues. In this case, it means that the VisaCard and MasterCard classes should be able to be used interchangeably with the CreditCard class.

I defined CreditCardValidator class that takes in an instance of the CreditCard class and has a validate() method that calls the validate() method on the injected CreditCard instance. This way, we can use the CreditCardValidator class to validate credit card numbers for any vendor by injecting the appropriate CreditCard subclass.

```typescript
class CreditCardValidator {
  constructor(private creditCard: CreditCard) {}

  validate(number: string): boolean {
    return this.creditCard.validate(number);
  }
}
```


### 1.4 Interface Segregation Principle (ISP)

The validator follows the Interface Segregation Principle, which means that clients should not be forced to depend on interfaces they do not use. In this case, it means that the CreditCard class should have a minimal set of methods that are necessary for all credit card vendors, and any additional methods should be added to separate interfaces that can be implemented by specific vendors as needed.

For example, we could define a separate RewardsCard interface with a getRewardsPoints() method that is implemented by vendors that offer rewards programs. This way, clients that only need to validate credit card numbers don't have to depend on the RewardsCard interface.

```typescript
interface RewardsCard {
  getRewardsPoints(number: string): number;
}
```

### 1.5 Dependency Inversion Principle (DIP)

Finally, I defined a CreditCardValidator class that takes in an instance of the CreditCard class and has a validate() method that calls the validate() method on the injected CreditCard instance. This class will follow the Dependency Inversion Principle (DIP) because it depends on an abstraction (the CreditCard class) rather than a specific implementation.

```typescript
class CreditCardValidator {
  constructor(private creditCard: CreditCard) {}

  validate(number: string): boolean {
    return this.creditCard.validate(number);
  }
}
```

## 2. Running the application 

To run the credit card validator application, you will need to follow these steps:

1. Make sure you have Node.js and npm installed on your computer. If you don't have them already, you can download them from the official Node.js website (https://nodejs.org/).

2. Open a terminal window and navigate to the directory where you have saved the credit card validator code.

3. Run the following command to install the required dependencies:

```
npm install
```

4. Run the following command to build Javascript package:

```
npm run build
```

5. Change the directory to the **dist/src** folder:

```
cd dist/src
```

6. To validate a credit card number, run the following command, replacing <vendor> with the name of the credit card vendor (e.g. "Visa" or "MasterCard") and <number> with the credit card number you want to validate:

```
node app.js <vendor> <number>
```
You can then run the program from the command line by passing the vendor and number as arguments, like this:

```
node app.js Visa 4111111111111111
```

This will output *Valid* or *Invalid* on the console depending on the validity of the credit card number.

You can also easily add support for new vendors by adding an additional case in the switch to the code and creating a new CreditCardValidator instance with the appropriate CreditCard subclass. This strategy follows the SOLID principles and allows you to extend the validator easily when adding new vendors.

## 3. Testing

In the **test** directory, you may find a few test files that contain unit tests for some of our classes. 
You can run the tests by running the following command:

```
npm run test
```

Results of the implemented tests:


![image](https://user-images.githubusercontent.com/31045802/211643742-348d758f-9d83-405c-b106-8496bc7de08e.png)

