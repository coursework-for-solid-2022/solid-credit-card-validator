#pragma once
#include "DataBaseProxy.hpp"
#include <memory>

#include <functional>
#include "PolicyApplier.hpp"


class Validator
{
public:
	Validator(PoliciesApplier* vendorPolicies);

	bool validate(CreditCardData creditCard);
	void printFailMessages();

private:
	PoliciesApplier* m_vendorPoliciesApplier;
	PoliciesApplier::FailMessages m_messages;
};

