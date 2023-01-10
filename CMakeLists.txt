cmake_minimum_required(VERSION 3.11)
Project(solid_credit_card_validator)

add_executable(main 
				main.cpp 
				Interfaces.hpp 
				CreditCardData.hpp 
				ValidationStrategies.hpp 
				ValidationStrategies.cpp
				CreditCardValidationSystem.hpp 
				CreditCardValidationSystem.cpp
				Vendor.hpp 
				Vendor.cpp)