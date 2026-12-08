#pragma once

#include <string>

class SmartDevice
{
private:

	std::string deviceName = "device";
	int deviceId = 0;
	bool isOn = false;

public:

	// constructor
	SmartDevice() = default;
	SmartDevice(const std::string& str, int i, bool b);

	// virtual functions
	virtual void displayStatus() const = 0;
	virtual double getPowerConsumption() const = 0;

	// getter functions
	const std::string& getDeviceName() const;
	int getDeviceId() const;
	bool getIsOn() const;

	void togglePower();

	// destructor
	virtual ~SmartDevice();

protected:

	// setter functions
	void setDeviceName(const std::string& str);
	void setDeviceId(int i);
	void setIsOn(bool b);

	// isValid functions
	static bool isDeviceNameValid(const std::string& str);
	static bool isDeviceIdValid(int i);
};

