//===============================================================================
/// @file  IRInterfaceBase.h
/// @brief This file includes an interface class to object the implementations originating
/// base class.

#pragma once

namespace ams::iface::irmel
{
	/// @brief Interface class that allows a user to obtain an implementation's originating base class
	/// to act on or query
	class IRInterfaceBase
	{
	public:
		virtual ~IRInterfaceBase() = default;

		/// @brief Retrieves the interface base class from an implementation
		/// @return Pointer to the interface base class
		virtual IRInterfaceBase* QueryInterface(int id) = 0;

		/// @brief Retrieves the base interface class
		/// @return Pointer to the parent interface class
		template <class T>
		T* QueryInterface();

	protected:
		IRInterfaceBase() = default;
	};

	template <class T>
	T* IRInterfaceBase::QueryInterface()
	{
		return static_cast<T*>(QueryInterface(T::ID));
	}
} // namespace ams::iface::irmel
