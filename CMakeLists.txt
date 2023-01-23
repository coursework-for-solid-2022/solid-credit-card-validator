cmake_minimum_required(VERSION 3.11)
Project(solid_credit_card_validator)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED true)

set(src 
	"InputHandler.hpp"
	"InputHandler.cpp"
	"validation.hpp"
	"Validator.hpp"
	"Validator.cpp"
	"MessageLogger.cpp"
	"MessageLogger.hpp"
)

add_executable(main main.cpp ${src})
add_executable(tests tests.cpp ${src})