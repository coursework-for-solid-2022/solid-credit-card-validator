cmake_minimum_required(VERSION 3.11)
Project(solid_credit_card_validator)

set(headers 
    "solid_credit_card_validator/CreditCardData.hpp"
    "solid_credit_card_validator/Validator.hpp"
    "solid_credit_card_validator/PolicyApplier.hpp"
    "solid_credit_card_validator/CreditCardValidationPolicy.hpp"
    )

set(sources 
    "solid_credit_card_validator/Validator.cpp"
    "solid_credit_card_validator/PolicyApplier.cpp"    
    )

add_library(${PROJECT_NAME} STATIC 
            ${headers}
            ${sources}
            )

add_executable(UseExample UseExample.cpp UseExample.hpp Implementations.cpp ${headers})
target_link_libraries(UseExample PRIVATE ${PROJECT_NAME})



set_property(TARGET ${PROJECT_NAME} PROPERTY CXX_STANDARD 20)
set_property(TARGET UseExample PROPERTY CXX_STANDARD 20)
