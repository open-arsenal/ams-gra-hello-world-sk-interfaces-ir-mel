//===============================================================================
/// @file  IRFactory.h
/// @brief This file includes the channel factory object definition.

#pragma once

#include <irmel/library/factory/IRCreateFunctions.h>
#include <irmel/library/factory/IRRegistry.h>
#include <irmel/library/irmel-types/Channel.h>
#include <irmel/library/irmel-types/CommonIR_MEL.h>

#include <dlfcn.h>
#include <fstream>
#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <memory>
#include <string_view>

namespace ams::iface::irmel
{
	/// @brief Factory class for the IR MEL thats used to create the different MEL types.
	/// @Required This class defines the method for creating MEL type objects and must be included as-is in all IR MEL implementations.
	class IRFactory
	{
	public:
		IRFactory() = delete;
		~IRFactory() = delete;
		IRFactory(const IRFactory&) = delete;
		IRFactory(IRFactory&&) = delete;
		IRFactory& operator=(const IRFactory&) = delete;
		IRFactory& operator=(IRFactory&&) = delete;

		/// @brief Creates an Track Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an Track Channel, created from a specific MEL implementation
		static std::shared_ptr<TrackChannel> loadChannelTrack(int id, const ams::iface::irmel::Config& config);

		/// @brief Creates a C2 Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an C2 Channel, created from a specific MEL implementation
		static std::shared_ptr<C2Channel> loadChannelC2(int id, const ams::iface::irmel::Config& config);

		/// @brief Creates a Health Status Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an Health Status Channel, created from a specific MEL implementation
		static std::shared_ptr<HealthStatusChannel> loadChannelHealthStatus(int id, const ams::iface::irmel::Config& config);

		/// @brief Creates an Image Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an Image Channel, created from a specific MEL implementation
		static std::shared_ptr<ImageChannel> loadChannelImage(int id, const ams::iface::irmel::Config& config);

		/// @brief Creates an Instrumentation Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an Instrumentation Channel, created from a specific MEL implementation
		static std::shared_ptr<InstrumentationChannel> loadChannelInstrumentation(int id, const ams::iface::irmel::Config& config);

		/// @brief Creates an Scheduling Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an Scheduling Channel, created from a specific MEL implementation
		static std::shared_ptr<SchedulingChannel> loadChannelScheduling(int id, const ams::iface::irmel::Config& config);

		/// @brief Creates an Stacked Image Channel object using a specific MEL implementation's ID
		/// @param id The ID associated with the desired MEL implementation
		/// @param config The configuration associated with the desired channel
		/// @return Pointer to an Stacked Image Channel, created from a specific MEL implementation
		static std::shared_ptr<StackedImageChannel> loadChannelStackedImage(int id, const ams::iface::irmel::Config& config);

		/// @brief Loads the registry mapped out in the desired file
		/// @param filePath File that assigns ids to paths to specific MEL implementations
		/// @return bool: true if successful, false if not
		static bool loadRegistry(std::string_view filePath);

	protected:
		/// @brief Registry that maps an ID to shared objects (MEL implementations)
		static IRRegistry registry;

		/// @brief Registry that maps an ID to shared objects (MEL implementations)
		/// @param id The ID associated with the desired MEL implementation
		/// @param fnSymbol Function symbol to look for in a MEL implementation
		/// @return Pointer to a specific MEL type, created from a specific MEL implementation
		template <class Channel, class FnPointer>
		static std::shared_ptr<Channel> baseCreateChannel(int id, std::string_view fnSymbol, ams::iface::irmel::Config config)
		{
			if(!registry.IsInitialized())
			{
				return nullptr;
			}

			if(registry.LoadLibrary(id))
			{
				auto createFn =
					reinterpret_cast<FnPointer>(
						registry.GetSymbol(
							id, fnSymbol.data()));
				if(createFn != nullptr)
				{
					return createFn(config);
				}
			}

			return nullptr;
		};
	};
} // end namespace ams::iface::irmel
