#include "Validator.hpp"
#include <algorithm>
#include <iostream>

Validator::Validator(PoliciesApplier* vendorPolicies) :m_vendorPoliciesApplier{ vendorPolicies } {}

bool Validator::validate(CreditCardData data)
{
	m_messages = m_vendorPoliciesApplier->apply(data);

	const bool isSuccess{ m_messages.size() == 0 };
	return isSuccess;
}

void Validator::printFailMessages()
{
	for (const auto& message : m_messages)
	{
		std::cout << message << '\n';
	}
}
