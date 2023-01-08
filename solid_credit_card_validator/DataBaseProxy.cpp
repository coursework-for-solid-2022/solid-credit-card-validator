#include "DataBaseProxy.hpp"
#include <ranges>
#include <algorithm>

CreditCardData DataBaseProxy::queryCreditCardByID(ID id) 
{
	for (const auto card : m_cards) 
	{
		if (card.id == id) 
		{
			return card;
		}
	}
}

DataBaseProxy::CreditCards DataBaseProxy::queryCreditCardByVendorID(ID id)
{
	CreditCards cards;
	for (const auto& association : m_vendorCardAssociations) 
	{
		if (association.vendorId == id) 
		{
			cards.push_back(queryCreditCardByID(association.cardId));
		}
	}

	return cards;
}

void DataBaseProxy::addCreditCard(ID vendorId, CreditCardData creditCard) 
{
	m_cards.push_back(creditCard);
	m_vendorCardAssociations.push_back(Association{ vendorId, creditCard.id });
}

void DataBaseProxy::addVendor(VendorData vendor) 
{
	m_vendors.push_back(vendor);
}