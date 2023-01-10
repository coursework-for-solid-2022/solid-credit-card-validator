#include <algorithm>
#include <iostream>
#include <memory>
#include <sstream>

#include "CreditCardData.hpp"
#include "Interfaces.hpp"

#include "CreditCardValidationSystem.hpp"
#include "ValidationStrategies.hpp"
#include "Vendor.hpp"

struct MasterCard : Vendor {
  using Vendor::Vendor; // constructor from vendor
};

struct Visa : Vendor {
  using Vendor::Vendor; // constructor from vendor
};

int main() {
  auto notSixteenNumbersCreditCard = CreditCardData{Code{1, 2, 3, 4}};
  auto perfectCard =
      CreditCardData{Code{1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};
  auto allZerosCard =
      CreditCardData{Code{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};
  auto wrongNumbersCard =
      CreditCardData{Code{0, 20, 0, 0, -3, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0}};
  auto withOneCard =
      CreditCardData{Code{1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

  auto eachNumberFromZeroToNine{std::make_unique<EachNumberFromZeroToNine>()};
  auto notAllZerosPolicy{std::make_unique<NotAllZeros>()};
  auto alwaysSixteenNumbers{std::make_unique<AlwaysSixteenNumbers>()};
  auto everySecondNumberEven{std::make_unique<EverySecondNumberEven>()};

  std::vector<CreditCardValidationStrategy *> strategiesForMasterCard{
      eachNumberFromZeroToNine.get(), notAllZerosPolicy.get(),
      alwaysSixteenNumbers.get()};

  std::vector<CreditCardValidationStrategy *> strategiesForVisa{
      alwaysSixteenNumbers.get(), eachNumberFromZeroToNine.get(),
      everySecondNumberEven.get()};

  auto masterCardValidationSystem{
      std::make_unique<CreditCardValidationSystem>(strategiesForMasterCard)};

  auto visaValidationSystem{
      std::make_unique<CreditCardValidationSystem>(strategiesForVisa)};

  VendorData masterCardData{masterCardValidationSystem.get(), CreditCards{}};
  VendorData visaData{visaValidationSystem.get(), CreditCards{}};

  MasterCard masterCard{masterCardData};
  Visa visa{visaData};

  masterCard.addCard(notSixteenNumbersCreditCard);
  masterCard.addCard(allZerosCard);
  masterCard.addCard(wrongNumbersCard);
  masterCard.addCard(withOneCard);

  visa.addCard(notSixteenNumbersCreditCard);
  visa.addCard(allZerosCard);
  visa.addCard(wrongNumbersCard);
  visa.addCard(withOneCard);
}