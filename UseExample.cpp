#include "UseExample.hpp"
#include <algorithm>
#include <memory>
#include <sstream>

bool EachNumbersFromZeroToNine::validate(CreditCardData data) 
{
	for (auto codeNumber : data.code) 
	{
		if (codeNumber < 0 || codeNumber >= 10) 
		{
			m_wrongNumbers.push_back(codeNumber);
		}
	}

	bool isSuccess = m_wrongNumbers.size() == 0;
	return isSuccess;
}

std::string EachNumbersFromZeroToNine::getFailMessage() 
{
	std::stringstream message;
	message << "Numbers not in [0...9]: ";

	for (auto val : m_wrongNumbers) 
	{
		message << val << ',';
	}

	return message.str();
}

bool AlwaysSixteenNumbers::validate(CreditCardData data)
{
	return data.code.size() == 16;
}

std::string AlwaysSixteenNumbers::getFailMessage() 
{
	return "Not sixteen numbers!";
}

bool NotAllZerosPolicy::validate(CreditCardData data)
{
	return !std::all_of(std::begin(data.code), std::end(data.code), [](int value) { return value == 0;});
}

std::string NotAllZerosPolicy::getFailMessage() 
{
	return "All zeros!";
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

std::string EverySecondNumberEven::getFailMessage()
{
	return "Not every second number is even";
}


MasterCardPoliciesApllier::MasterCardPoliciesApllier() 
{
	//add whatever vendor needs to be checked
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



int main()
{
	//owner of policies somwhere in code
	auto vendorPoliciesApplier = std::make_unique<MasterCardPoliciesApllier>();

	//owner shares his policies with validator
	Validator validator(vendorPoliciesApplier.get());

	//new card
	auto notSixteenNumbersCreditCard = CreditCardData{ ID{1}, Code{1,2,3,4} };
	bool isSuccess = validator.validate(notSixteenNumbersCreditCard);
	
	if (!isSuccess)
		validator.printFailMessages();

	//new card
	auto allZerosCard = CreditCardData{ ID{1}, Code{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} };
	isSuccess = validator.validate(allZerosCard);

	if (!isSuccess)
		validator.printFailMessages();


	//new card
	auto wrongNumbersCard = CreditCardData{ ID{1}, Code{0,20,0,0,-3,0,0,0,17,0,0,0,0,0,0,0} };
	isSuccess = validator.validate(wrongNumbersCard);

	if (!isSuccess)
		validator.printFailMessages();

	//new card
	auto perfectCard = CreditCardData{ ID{1}, Code{1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0} };
	isSuccess = validator.validate(perfectCard);

	if (!isSuccess)
		validator.printFailMessages();

}