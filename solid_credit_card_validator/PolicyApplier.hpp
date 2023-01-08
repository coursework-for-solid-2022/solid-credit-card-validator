#pragma once
#include <memory>
#include <vector>
#include <string>
#include "CreditCardValidationPolicy.hpp"

class PoliciesApplier
{
public:
	using FailMessages = std::vector<std::string>;

	FailMessages apply(CreditCardData data);

protected:
	void addPolicy(std::unique_ptr<CreditCardValidationPolicy> policy);

private:
	std::vector<std::unique_ptr<CreditCardValidationPolicy>> m_creditCardCodePolicies;
};

