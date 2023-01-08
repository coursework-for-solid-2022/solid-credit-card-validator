#pragma once
#include "solid_credit_card_validator/Validator.hpp"
#include "solid_credit_card_validator/CreditCardValidationPolicy.hpp"
#include "solid_credit_card_validator/PolicyApplier.hpp"

//Define what ever policies you need
struct EachNumbersFromZeroToNine : CreditCardValidationPolicy 
{
	bool validate(CreditCardData data) override;
	std::string getFailMessage() override;

private:
	std::vector<int> m_wrongNumbers;
};

struct AlwaysSixteenNumbers : CreditCardValidationPolicy
{
	bool validate(CreditCardData data) override;
	std::string getFailMessage() override;
};

struct NotAllZerosPolicy : CreditCardValidationPolicy
{
	bool validate(CreditCardData data) override;
	std::string getFailMessage() override;
};

struct EverySecondNumberEven : CreditCardValidationPolicy
{
	bool validate(CreditCardData data) override;
	std::string getFailMessage() override;
};


//Add vendors policies appliers
struct MasterCardPoliciesApllier : PoliciesApplier
{
	MasterCardPoliciesApllier();
};

struct VisaCardPoliciesApplier : PoliciesApplier
{
	VisaCardPoliciesApplier();
};