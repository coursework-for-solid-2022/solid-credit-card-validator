#include "UseExample.hpp"
#include <iostream>


//Add vendors policies appliers
struct MasterCardPoliciesApllier : PoliciesApplier
{
	MasterCardPoliciesApllier();
};

struct VisaCardPoliciesApplier : PoliciesApplier
{
	VisaCardPoliciesApplier();
};

//add whatever vendor needs to be checked
MasterCardPoliciesApllier::MasterCardPoliciesApllier() 
{
	addPolicy(std::make_unique<EachNumbersFromZeroToNine>());
	addPolicy(std::make_unique<AlwaysSixteenNumbers>());
	addPolicy(std::make_unique<NotAllZerosPolicy>());
}

VisaCardPoliciesApplier::VisaCardPoliciesApplier()
{
	addPolicy(std::make_unique<EachNumbersFromZeroToNine>());
	addPolicy(std::make_unique<AlwaysSixteenNumbers>());
	addPolicy(std::make_unique<EverySecondNumberEven>());
}

void validateAndPrintIfFailed(Validator& validator, CreditCardData& data) 
{
	bool isSuccess = validator.validate(data);
	if (!isSuccess)
		validator.printFailMessages();
}


int main()
{
	//owner of policies somwhere in code
	auto vendorPoliciesApplier = std::make_unique<MasterCardPoliciesApllier>();

	//owner shares his policies with validator
	Validator validator(vendorPoliciesApplier.get());

	auto notSixteenNumbersCreditCard = CreditCardData{ Code{1,2,3,4} };
	auto allZerosCard = CreditCardData{ Code{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} };
	auto wrongNumbersCard = CreditCardData{ Code{0,20,0,0,-3,0,0,0,17,0,0,0,0,0,0,0} };
	auto perfectCard = CreditCardData{ Code{1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} };
	
	validateAndPrintIfFailed(validator, notSixteenNumbersCreditCard);
	validateAndPrintIfFailed(validator, allZerosCard);
	validateAndPrintIfFailed(validator, wrongNumbersCard);
	validateAndPrintIfFailed(validator, perfectCard);


	auto visaApplier = std::make_unique<VisaCardPoliciesApplier>();
	Validator visaValidator(visaApplier.get());
	

	std::cout << "\nnow VISA\n";
	//for visa its wrong for master card ok
	validateAndPrintIfFailed(visaValidator, perfectCard);
}