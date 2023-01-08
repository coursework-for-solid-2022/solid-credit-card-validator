#include <iostream>
#include <functional>
#include <string_view>
#include <vector>
#include <format>

using FailMessages = std::vector<std::string>;
using Test = std::function<FailMessages()>;
using TestName = std::string;

void printFailMessages(FailMessages failMessages)
{
	for (const auto& message : failMessages)
	{
		std::cout << "\t" << message << '\n';
	}
}

void printFailedTestHeader(TestName testName)
{
	std::cout << " FAILED: " << testName << '\n';
}

void printFailedTestWholeInfo(TestName testName, FailMessages failMessages)
{
	printFailedTestHeader(testName);
	printFailMessages(failMessages);
}

void executeTest(Test test, TestName testName)
{
	if (const auto failMessages = test(); !failMessages.empty())
	{
		printFailedTestWholeInfo(testName, failMessages);
	}
}

#include "solid_credit_card_validator/DataBaseProxy.hpp"
#include "solid_credit_card_validator/Validator.hpp"

struct NotAllZerosPolicy : CreditCardValidationPolicy
{
	bool validate(CreditCardData data) override;
};

struct EverySecondNumberEven : CreditCardValidationPolicy
{
	bool validate(CreditCardData data) override;
};


bool NotAllZerosPolicy::validate(CreditCardData data)
{
	return !std::all_of(std::begin(data.code), std::end(data.code), [](int value) { return value == 0;});
}

bool EverySecondNumberEven::validate(CreditCardData data)
{
	for (int i = 0; i < data.code.size(); i += 2)
	{
		const auto isEven{ data.code.at(i) % 2 == 0 };
		if (!isEven)
		{
			return false;
		}
	}
	return true;
}

struct MasterCardPoliciesApllier : public PoliciesApplier
{
	MasterCardPoliciesApllier()
	{
		addPolicy(std::make_unique<NotAllZerosPolicy>());
	}
};

struct VisaCardPoliciesApplier : public PoliciesApplier
{
	VisaCardPoliciesApplier()
	{
		addPolicy(std::make_unique<EverySecondNumberEven>());
	}
};

int main()
{
	using TestWithName = std::pair<TestName, Test>;

	TestWithName testFakeDataBase = std::make_pair("FakeDataBase", []()
		{
			FailMessages messages;

			DataBaseProxy dataBase;

			dataBase.addVendor(VendorData{ ID{0}, "TestVendor" });
			dataBase.addVendor(VendorData{ ID{1}, "TestVendor2" });

			dataBase.addCreditCard(ID{ 0 }, CreditCardData{ 2, Code{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });
			dataBase.addCreditCard(ID{ 0 }, CreditCardData{ 3, Code{1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });
			dataBase.addCreditCard(ID{ 1 }, CreditCardData{ 4, Code{2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });
			dataBase.addCreditCard(ID{ 1 }, CreditCardData{ 5, Code{3,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });


			CreditCardData creditCard = dataBase.queryCreditCardByID(1);

			if (creditCard.code[0] != 1)
			{
				messages.push_back("Wrong by card id result");
			}

			DataBaseProxy::CreditCards creditCards = dataBase.queryCreditCardByVendorID(0);
			if (creditCards.size() != 2)
			{
				messages.push_back("Wrong by vendor id result");
			}

			return messages;
		});

	TestWithName testValidator = std::make_pair("Validator", []()
		{
			FailMessages messages;

			auto dataBase{ std::make_unique<DataBaseProxy>() };
			dataBase->addVendor(VendorData{ ID{0}, "MasterCard" });
			dataBase->addVendor(VendorData{ ID{1}, "VISA" });
			dataBase->addCreditCard(ID{ 0 }, CreditCardData{ 2, Code{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });
			dataBase->addCreditCard(ID{ 0 }, CreditCardData{ 3, Code{1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });
			dataBase->addCreditCard(ID{ 1 }, CreditCardData{ 4, Code{2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });
			dataBase->addCreditCard(ID{ 1 }, CreditCardData{ 5, Code{3,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} });

			auto masterCardPoliciesApplier{ std::make_unique<MasterCardPoliciesApllier>() };
			auto visaCardPoliciesApplier{ std::make_unique<VisaCardPoliciesApplier>() };

			auto newCreditCard = CreditCardData{ 6, Code{1,2,3,4,5,6,7,8,9,0,1,2,3,4,5,6} };

			Validator masterCardValidator{ dataBase.get(), masterCardPoliciesApplier.get() };
			Validator visaCardValidator{ dataBase.get(), visaCardPoliciesApplier.get() };

			masterCardValidator.validate(dataBase->queryCreditCardByID(2));
			return messages;
		});

	std::vector<TestWithName> allTestsWithNames{ testZeroToTenNumber, testFakeDataBase };

	for (auto& [testName, test] : allTestsWithNames)
		executeTest(test, testName);
}