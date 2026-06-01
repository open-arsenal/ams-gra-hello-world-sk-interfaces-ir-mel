//===============================================================================
/// @file  IRRegistry.h
/// @brief This file includes the definition for the registry.

#pragma once

#include <map>
#include <mutex>
#include <string>
#include <string_view>

namespace ams::iface::irmel
{
	/// @brief Data structure that maps an ID to a shared object containing implementations of the MEL
	/// @Required This type defines a data structure to map an ID to the filename of a shared object
	/// and must be included as-is in all IR MEL implementations.
	using RegistryMap = std::map<int, std::string>;
	/// @brief Data structure that maps an ID to symbols from a shared object (MEL implementation)
	/// @Required This type defines a data structure used to map an ID to symbols included from the associated
	/// shared object and must be included as-is in all IR MEL implementations.
	using LibraryMap = std::map<int, void*>;

	/// @brief Registry that stores different MEL implementations by ID to allow the Factory to generate
	/// different MEL objects through different MEL implementations.
	/// @Required This class defines the method for organizing MEL type objects and must be included as-is in all RF MEL implementations.
	class IRRegistry
	{
	public:
		IRRegistry() = default;
		~IRRegistry();
		IRRegistry(const IRRegistry&) = delete;
		IRRegistry(IRRegistry&&) = delete;
		IRRegistry& operator=(const IRRegistry&) = delete;
		IRRegistry& operator=(IRRegistry&&) = delete;

		/// @brief Determines whether the registry has been initialized
		/// @return bool: true if initialized, false if not
		[[nodiscard]] bool IsInitialized() const;

		/// @brief Populates the registry container with IDs to a corresponding MEL implementation (shared ojbect)
		/// @param filename Name of the file that contains the registry data
		void ReadRegistry(std::string_view filename);

		/// @brief Populates the library container with IDs to a corresponding symbol from a MEL implementation (shared object)
		/// @param id The ID to load the symbol for
		/// @return bool: true if successful, false if not
		bool LoadLibrary(int id);

		/// @brief Retrieves a symbol from the library map
		/// @param id The ID of the symbol
		/// @param name The name of the symbol from the MEL implementation (shared object)
		/// @return Function pointer that points to the definition
		void* GetSymbol(int id, const char* name);

	private:
		/// @brief Container that maps an ID to a shared object containing implementations of the MEL
		RegistryMap registryMap;

		/// @brief Container that maps an ID to symbols from a shared object (MEL implementation)
		LibraryMap libraryMap;

		/// @brief Mutex to protect registryMap
		std::mutex registryMapMutex{};

		/// @brief Mutex to protect libraryMap
		std::mutex libraryMapMutex{};
	};

} // namespace ams::iface::irmel
