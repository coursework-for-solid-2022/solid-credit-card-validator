#pragma once 
#include "CreditCardData.hpp"
#include "VendorData.hpp"
#include <map>
#include <vector>


class DataBaseProxy
{
public:	
	using CreditCards = std::vector<CreditCardData>;
	using Vendors = std::vector<VendorData>;


	CreditCardData queryCreditCardByID(ID id);
	CreditCards queryCreditCardByVendorID(ID id);

	void addCreditCard(ID vendorId, CreditCardData creditCardData);
	void addVendor(VendorData vendor);

private:
	struct Association 
	{
		ID vendorId;
		ID cardId;
	};
	using Associations = std::vector<Association>;

	Associations m_vendorCardAssociations;
	CreditCards m_cards;
	Vendors m_vendors;
};