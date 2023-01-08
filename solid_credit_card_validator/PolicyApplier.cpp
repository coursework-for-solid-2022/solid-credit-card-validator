#include "PolicyApplier.hpp"

PoliciesApplier::FailMessages PoliciesApplier::apply(CreditCardData data)
{
	FailMessages messages;
	for (auto& policy : m_creditCardCodePolicies)
	{
		const bool isSuccess = policy->validate(data);
		if (!isSuccess)
		{
			messages.push_back(policy->getFailMessage());
		}
	}
	return messages;
}

void PoliciesApplier::addPolicy(std::unique_ptr<CreditCardValidationPolicy> policy)
{
	m_creditCardCodePolicies.emplace_back(std::move(policy));
}