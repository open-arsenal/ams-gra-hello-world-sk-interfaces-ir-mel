//===============================================================================
/// @file  IRCreateFunctions.h
/// @brief This file includes pointers used to create the different channel types.

#pragma once

#include <irmel/library/irmel-types/Channel.h>
#include <irmel/library/irmel-types/CommonIR_MEL.h>

#include <functional>
#include <map>
#include <string>
#include <type_traits>
#include <memory>

namespace ams::iface::irmel
{
	class TrackChannel;
	class C2Channel;
	class HealthStatusChannel;
	class ImageChannel;
	class InstrumentationChannel;
	class SchedulingChannel;
	class StackedImageChannel;

	/// @brief Pointer that represents a specific create TrackChannel method from a MEL implementation
	/// @Required This type defines a function pointer used to create a Track Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnTrackChannel = std::add_pointer<std::shared_ptr<TrackChannel>(Config&)>::type;

	/// @brief Pointer that represents a specific create C2Channel method from a MEL implementation
	/// @Required This type defines a function pointer used to create a C2 Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnC2Channel = std::add_pointer<std::shared_ptr<C2Channel>(Config&)>::type;

	/// @brief Pointer that represents a specific create HealthStatusChannel method from a MEL implementation
	/// @Required This type defines a function pointer used to create a Health Status Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnHealthStatusChannel = std::add_pointer<std::shared_ptr<HealthStatusChannel>(Config&)>::type;

	/// @brief Pointer that represents a specific create ImageChannel method from a MEL implementation
	/// @Required This type defines a function pointer used to create an Image Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnImageChannel = std::add_pointer<std::shared_ptr<ImageChannel>(Config&)>::type;

	/// @brief Pointer that represents a specific create InstrumentationChannel method from a MEL implementation
	/// @Required This type defines a function pointer used to create a Instrumentation Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnInstrumentationChannel = std::add_pointer<std::shared_ptr<InstrumentationChannel>(Config&)>::type;

	/// @brief Pointer that represents a specific create SchedulingChannel method from a MEL implementation
	/// @Required This type defines a function pointer used to create a Scheduling Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnSchedulingChannel = std::add_pointer<std::shared_ptr<SchedulingChannel>(Config&)>::type;

	/// @brief Pointer that represents a specific create StackedImageChannel method from a MEL implementation
	/// @Required This type defines a function pointer used to create a Stacked Image Channel and must be included
	/// as-is in all IR MEL implementations.
	using fnStackedImageChannel = std::add_pointer<std::shared_ptr<StackedImageChannel>(Config&)>::type;
} // namespace ams::iface::irmel
