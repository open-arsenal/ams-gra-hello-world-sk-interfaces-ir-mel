//===============================================================================
/// @file  LibraryLoader.h
/// @brief This file is for loading libraries for a skill / service.

#pragma once

#include <irmel/library/irmel-types/Channel.h>
#include <irmel/library/irmel-types/CommonIR_MEL.h>
#include <mel/library/CommonMEL.h>
#include <exception>

#ifdef _MSC_VER
#include <windows.h>
#else
#include <dlfcn.h>
#include <cstdio>
#include <string>
#include <vector>
#endif

namespace library
{
	/// @brief failed_to_open_library class
	class failed_to_open_library : public std::exception
	{
	public:
		[[nodiscard]] const char *what() const noexcept override
		{
			return "Failed to open dynamic library";
		}
	};

	/// @brief LibraryLoader class
	class LibraryLoader
	{
	public:
		// Destructor
		~LibraryLoader()
		{
#ifdef _MSC_VER
			if(libraryHandle != nullptr)
			{
				FreeLibrary(libraryHandle);
			}
#else
			if(libraryHandle != nullptr)
			{
				dlclose(libraryHandle);
			}
#endif
		}

		/// Default Constructor
		LibraryLoader() = default;

		LibraryLoader(const LibraryLoader &) = delete;
		LibraryLoader &operator=(LibraryLoader &) = delete;
		LibraryLoader(LibraryLoader &&other) = delete;
		LibraryLoader &operator=(LibraryLoader &&other) = delete;

		/// @brief Parses command line arguments for a library path and loads it
		/// @param[in] argc - Number of arguments.
		/// @param[in] argv - List of arguments.
		void parseAndLoadLibrary(int argc, const std::vector<char *> &argv);

		/// @brief Parses command line arguments for a library path and loads it
		/// @param[in] argc - Number of arguments.
		/// @param[in] argv - List of arguments.
		/// @param[in] optionName - The name of the option to use for library path.
		void parseAndLoadLibrary(int argc, const std::vector<char *> &argv, const std::string &optionName);

		/// @brief Loads a dynamic library
		/// @param[in] so_filename - Name of the library to be loaded in
		void loadLibrary(const std::string &so_filename);

		decltype(getAPI_Manager) *ptrGetApiManager = nullptr;
		decltype(ams::iface::irmel::getControl) *ptrGetControl = nullptr;
		decltype(ams::iface::irmel::getBuffer) *ptrGetBuffer = nullptr;

	private:
#ifdef _MSC_VER
		HMODULE libraryHandle = nullptr;
#else
		void *libraryHandle = nullptr;
#endif
	};
} // end namespace library
