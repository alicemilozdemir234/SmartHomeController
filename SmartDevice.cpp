#include "SmartDevice.h"
#include <iostream>
#include <cctype>
#include <stdexcept>

// isValid function implementations

/*
i want device names to:
	1. be at least 4 characters
	2. start with a letter
	3. include only '_' character except numbers and letters
*/
bool SmartDevice::isDeviceNameValid(const std::string& str)
{
	bool isValid = true;
	
	if (str.length() < 4)
	{
		isValid = false;
		std::cout << "Device name must be at least 4 characters!" << std::endl;
	}

	if (str.length() > 0 && !std::isalpha(static_cast<unsigned char>(str[0])))
	{
		isValid = false;
		std::cout << "Device name must start with a letter!" << std::endl;
	}

	for (unsigned char c : str)
	{
		if (!std::isalnum(c) && c != '_')
		{
			isValid = false;
			std::cout << "Please only use letters, numbers or underscores!" << std::endl;
			break;
		}
	}

	return isValid;
}

// device id can not be negative
bool SmartDevice::isDeviceIdValid(int i)
{
	if (i < 0)
	{
		std::cout << "Device ID can not be a negative number!" << std::endl;
		return false;
	}
	return true;
}

// setter function implementations

void SmartDevice::setDeviceName(const std::string& str)
{
	if (isDeviceNameValid(str)) deviceName = str;
}

void SmartDevice::setDeviceId(int i)
{
	if (isDeviceIdValid(i)) deviceId = i;
}

void SmartDevice::setIsOn(bool b)
{
	isOn = b;
}

// getter function implementations

const std::string& SmartDevice::getDeviceName() const {
	return deviceName;
}

int SmartDevice::getDeviceId() const {
	return deviceId;
}

bool SmartDevice::getIsOn() const {
	return isOn;
}

// Parameterized Constructor
SmartDevice::SmartDevice(const std::string& str, int i, bool b)
: deviceName(str), deviceId(i), isOn(b){
	
	bool b1 = isDeviceNameValid(str);
	bool b2 = isDeviceIdValid(i);
	
	if (!(b1 && b2)) throw std::invalid_argument("Object can not be created...");
}

void SmartDevice::togglePower()
{
	setIsOn(!isOn);
	std::cout << "The device is: " << (isOn ? "On" : "Off") << std::endl;
}

// destructor
SmartDevice::~SmartDevice()
{
	std::cout << "SmartDevice destructor is called!" << std::endl;
}