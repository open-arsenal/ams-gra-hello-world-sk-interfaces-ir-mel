//===============================================================================
/// @file  EnumToString.hpp
/// @brief This file is for converting enums to strings.

#pragma once

#include <irmel/library/irmel-types/Channel.h>
#include <irmel/library/irmel-types/ChannelCapability.h>
#include <irmel/library/irmel-types/CommonIR_MEL.h>
#include <string>

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::CommandState value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::Return value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::ChannelType value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::PixelFormat value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::ImageType value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::ImageFlag value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::ImageFlip value);

std::ostream& operator<<(std::ostream& out, const ams::iface::mel::StateTransitionStatus value);

std::ostream& operator<<(std::ostream& out, const ams::iface::mel::TemperatureState value);

std::ostream& operator<<(std::ostream& out, const ams::iface::mel::BIT_ControlInterface value);

std::ostream& operator<<(std::ostream& out, const ams::iface::irmel::CannotComply value);

std::ostream& operator<<(std::ostream& out, const ams::iface::mel::MFA_State value);

namespace ams::iface::irmel::referenceimplementation::enumtostring
{
	/// @brief noEnumToStringException class
	class noEnumToStringException : public std::exception
	{
	public:
		[[nodiscard]] const char* what() const noexcept override
		{
			return "The given enum could not be converted into a string.";
		}
	};

	std::string convertPixelFormatToString(ams::iface::irmel::PixelFormat input);

	std::string convertImageTypeToString(ams::iface::irmel::ImageType input);

	std::string convertImageFlipToString(ams::iface::irmel::ImageFlip input);

	std::string convertImageFlagToString(ams::iface::irmel::ImageFlag input);

	std::string convertMFAStateToString(ams::iface::mel::MFA_State input);

	std::string convertStateTransitionStatusToString(ams::iface::mel::StateTransitionStatus input);

	std::string convertTemperatureStateToString(ams::iface::mel::TemperatureState input);

	std::string convertBitControlInterfaceToString(ams::iface::mel::BIT_ControlInterface input);

	std::string convertCommandStateToString(ams::iface::irmel::CommandState input);

	std::string convertCannotComplyToString(ams::iface::irmel::CannotComply input);

	std::string convertChannelTypeToString(ams::iface::irmel::ChannelType input);
} // end namespace ams::iface::irmel::referenceimplementation::enumtostring
