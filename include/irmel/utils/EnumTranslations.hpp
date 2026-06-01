//===============================================================================
/// @file  EnumTranslations.h
/// @brief This file defines numerous strings to used when converting between
///        enums and strings.

#pragma once

#include <irmel/library/irmel-types/Channel.h>
#include <irmel/library/irmel-types/ChannelCapability.h>
#include <irmel/library/irmel-types/CommonIR_MEL.h>
#include <string>
#include <unordered_map>

namespace ams::iface::irmel::referenceimplementation
{
	// Sensor Type
	static const std::string strSensorTypeUnspecified = "Unspecified";

	// Channel Type
	const std::unordered_map<ChannelType, std::string> channelTypeEnumToString = {
		{ChannelType::IRSTTrack, "IRSTTrack"},
		{ChannelType::IRSTImage, "IRSTImage"},
		{ChannelType::CommandAndControl, "CommandAndControl"},
		{ChannelType::Scheduling, "Scheduling"},
		{ChannelType::HealthAndStatus, "HealthAndStatus"},
		{ChannelType::Instrumentation, "Instrumentation"},
		{ChannelType::StackedImage, "StackedImage"},
		{ChannelType::Reserved1, "Reserved1"},
		{ChannelType::Reserved2, "Reserved2"},
	};

	// Return
	const std::unordered_map<Return, std::string> returnEnumToString = {
		{Return::Success, "Success"},			{Return::BadPointer, "BadPointer"},			{Return::Fail, "Fail"},
		{Return::NotSupported, "NotSupported"}, {Return::NotImplemented, "NotImplemented"},
	};

	// PixelFormat
	const std::unordered_map<PixelFormat, std::string> pixelFormatEnumToString = {
		{PixelFormat::Mono, "Mono"},
		{PixelFormat::RGB, "RGB"},
		{PixelFormat::Bayer, "Bayer"},
	};

	// ImageType
	const std::unordered_map<ImageType, std::string> imageTypeEnumToString = {
		{ImageType::Staring, "Staring"},
		{ImageType::Scanning, "Scanning"},
		{ImageType::Reserved13, "Reserved13"},
	};

	// Image Flip
	const std::unordered_map<ImageFlip, std::string> imageFlipEnumToString = {
		{ImageFlip::None, "None"},
		{ImageFlip::Vertical, "Vertical"},
		{ImageFlip::Horizontal, "Horizontal"},
		{ImageFlip::Both, "Both"},
	};

	// Image Flag
	const std::unordered_map<ImageFlag, std::string> imageFlagEnumToString = {
		{ImageFlag::ScanFirst, "ScanFirst"},
		{ImageFlag::ScanLast, "ScanLast"},
		{ImageFlag::StareSnapshot, "StareSnapshot"},
		{ImageFlag::StareRolling, "StareRolling"},
	};

	// MFA_State
	const std::unordered_map<ams::iface::mel::MFA_State, std::string> MFAStateEnumToString = {
		{ams::iface::mel::MFA_State::NotSet, "NotSet"},
		{ams::iface::mel::MFA_State::Unknown, "Unknown"},
		{ams::iface::mel::MFA_State::Not_Installed, "Not_Installed"},
		{ams::iface::mel::MFA_State::Off, "Off"},
		{ams::iface::mel::MFA_State::Pre_initialization, "Pre_initialization"},
		{ams::iface::mel::MFA_State::Initialization, "Initialization"},
		{ams::iface::mel::MFA_State::Standby, "Standby"},
		{ams::iface::mel::MFA_State::Operate, "Operate"},
		{ams::iface::mel::MFA_State::OperateRxOnly, "OperateRxOnly"},
		{ams::iface::mel::MFA_State::OperateTxOnly, "OperateTxOnly"},
		{ams::iface::mel::MFA_State::Calibration, "Calibration"},
		{ams::iface::mel::MFA_State::Initiated_BIT, "Initiated_BIT"},
		{ams::iface::mel::MFA_State::Maintenance, "Maintenance"},
		{ams::iface::mel::MFA_State::Shutdown, "Shutdown"},
		{ams::iface::mel::MFA_State::Degraded, "Degraded"},
		{ams::iface::mel::MFA_State::MaxExclusive, "MaxExclusive"},
	};

	// MFA_State
	const std::unordered_map<std::string, ams::iface::mel::MFA_State> MFAStateStringToEnum = {
		{"NotSet", ams::iface::mel::MFA_State::NotSet},
		{"Unknown", ams::iface::mel::MFA_State::Unknown},
		{"Not_Installed", ams::iface::mel::MFA_State::Not_Installed},
		{"Off", ams::iface::mel::MFA_State::Off},
		{"Pre_initialization", ams::iface::mel::MFA_State::Pre_initialization},
		{"Initialization", ams::iface::mel::MFA_State::Initialization},
		{"Standby", ams::iface::mel::MFA_State::Standby},
		{
			"Operate",
			ams::iface::mel::MFA_State::Operate,
		},
		{"OperateRxOnly", ams::iface::mel::MFA_State::OperateRxOnly},
		{"OperateTxOnly", ams::iface::mel::MFA_State::OperateTxOnly},
		{"Calibration", ams::iface::mel::MFA_State::Calibration},
		{"Initiated_BIT", ams::iface::mel::MFA_State::Initiated_BIT},
		{"Maintenance", ams::iface::mel::MFA_State::Maintenance},
		{"Shutdown", ams::iface::mel::MFA_State::Shutdown},
		{"Degraded", ams::iface::mel::MFA_State::Degraded},
		{"MaxExclusive", ams::iface::mel::MFA_State::MaxExclusive},
	};

	// State Transition Status
	const std::unordered_map<ams::iface::mel::StateTransitionStatus, std::string> stateTransitionStatusEnumToString = {
		{ams::iface::mel::StateTransitionStatus::NotSet, "NotSet"},
		{ams::iface::mel::StateTransitionStatus::NotTransitioning, "NotTransitioning"},
		{ams::iface::mel::StateTransitionStatus::ShuttingDown, "ShuttingDown"},
		{ams::iface::mel::StateTransitionStatus::Transitioning, "Transitioning"},
		{ams::iface::mel::StateTransitionStatus::MaxExclusive, "MaxExclusive"},
	};

	// State Transition Status
	const std::unordered_map<std::string, ams::iface::mel::StateTransitionStatus> stateTransitionStatusStringToEnum = {
		{"NotSet", ams::iface::mel::StateTransitionStatus::NotSet},
		{"NotTransitioning", ams::iface::mel::StateTransitionStatus::NotTransitioning},
		{"ShuttingDown", ams::iface::mel::StateTransitionStatus::ShuttingDown},
		{"Transitioning", ams::iface::mel::StateTransitionStatus::Transitioning},
		{"MaxExclusive", ams::iface::mel::StateTransitionStatus::MaxExclusive},
	};

	// TemperatureState
	const std::unordered_map<ams::iface::mel::TemperatureState, std::string> temperatureStateEnumToString = {
		{ams::iface::mel::TemperatureState::NotSet, "NotSet"},
		{ams::iface::mel::TemperatureState::UnderTemp, "UnderTemp"},
		{ams::iface::mel::TemperatureState::Normal, "Normal"},
		{ams::iface::mel::TemperatureState::OverTempWarning, "OverTempWarning"},
		{ams::iface::mel::TemperatureState::OverTempDegraded, "OverTempDegraded"},
		{ams::iface::mel::TemperatureState::OverTempShutdown, "OverTempShutdown"},
		{ams::iface::mel::TemperatureState::MaxExclusive, "MaxExclusive"},
	};

	// BIT Control Interface
	const std::unordered_map<ams::iface::mel::BIT_ControlInterface, std::string> bitControlInterfaceEnumToString = {
		{ams::iface::mel::BIT_ControlInterface::NotSet, "NotSet"},
		{ams::iface::mel::BIT_ControlInterface::SubsystemBITCommand, "SubsystemBITCommand"},
		{ams::iface::mel::BIT_ControlInterface::SubsystemStateCommand, "SubsystemStateCommand"},
		{ams::iface::mel::BIT_ControlInterface::SubsystemInitiated, "SubsystemInitiated"},
		{ams::iface::mel::BIT_ControlInterface::MaxExclusive, "MaxExclusive"},
	};

	// Command State
	const std::unordered_map<CommandState, std::string> commandStateEnumToString = {
		{CommandState::NotSet, "NotSet"},	  {CommandState::Received, "Received"},	  {CommandState::Accepted, "Accepted"},
		{CommandState::Rejected, "Rejected"}, {CommandState::Cancelled, "Cancelled"},
	};

	// CannotComply
	const std::unordered_map<CannotComply, std::string> cannotComplyEnumToString = {
		{CannotComply::NotSet, "NotSet"},
		{CannotComply::ConstraintAttempts, "ConstraintAttempts"},
		{CannotComply::ConstraintEndurance, "ConstraintEndurance"},
		{CannotComply::ConstraintClassification, "ConstraintClassification"},
		{CannotComply::ConstraintFORFOVLimit, "ConstraintFORFOVLimit"},
		{CannotComply::ConstraintGating, "ConstraintGating"},
		{CannotComply::ConstraintManeuverLimit, "ConstraintManeuverLimit"},
		{CannotComply::ConstraintOp, "ConstraintOp"},
		{CannotComply::ConstraintOcclusion, "ConstraintOcclusion"},
		{CannotComply::CapabilityRange, "CapabilityRange"},
		{CannotComply::CapabilityPerformance, "CapabilityPerformance"},
		{CannotComply::ConstraintRF, "ConstraintRF"},
		{CannotComply::ConstraintRoute, "ConstraintRoute"},
		{CannotComply::ConstraintSafety, "ConstraintSafety"},
		{CannotComply::ConstraintTargetAngle, "ConstraintTargetAngle"},
		{CannotComply::ConstraintTime, "ConstraintTime"},
		{CannotComply::ConstraintSystem, "ConstraintSystem"},
		{CannotComply::InfeasibleRoute, "InfeasibleRoute"},
		{CannotComply::MissionEvent, "MissionEvent"},
		{CannotComply::StateOrSettings, "StateOrSettings"},
		{CannotComply::StateOrSettingsChange, "StateOrSettingsChange"},
		{CannotComply::SystemUnavailable, "SystemUnavailable"},
		{CannotComply::SystemFault, "SystemFault"},
		{CannotComply::SystemConflict, "SystemConflict"},
		{CannotComply::SubsystemUnavailable, "SubsystemUnavailable"},
		{CannotComply::SubsystemFault, "SubsystemFault"},
		{CannotComply::CapabilityFault, "CapabilityFault"},
		{CannotComply::CapabilityPrecedence, "CapabilityPrecedence"},
		{CannotComply::CapabilityUnavailable, "CapabilityUnavailable"},
		{CannotComply::InsufficientResources, "InsufficientResources"},
		{CannotComply::Ranking, "Ranking"},
		{CannotComply::Weather, "Weather"},
		{CannotComply::IneligibleControlSource, "IneligibleControlSource"},
		{CannotComply::DependencyPredecessor, "DependencyPredecessor"},
		{CannotComply::DependencyAllOrNothing, "DependencyAllOrNothing"},
		{CannotComply::DependencyEitherOr, "DependencyEitherOr"},
		{CannotComply::InitCriteriaNotMet, "InitCriteriaNotMet"},
		{CannotComply::UnknownID, "UnknownID"},
		{CannotComply::InvalidInputParameter, "InvalidInputParameter"},
		{CannotComply::InputOther, "InputOther"},
		{CannotComply::MDFActivationError, "MDFActivationError"},
		{CannotComply::Multiple, "Multiple"},
		{CannotComply::Cancelled, "Cancelled"},
		{CannotComply::Other, "Other"},
		{CannotComply::Unknown, "Unknown"},
		{CannotComply::Aborted, "Aborted"},
		{CannotComply::AlignmentManeuver, "AlignmentManeuver"},
	};

	// IRSTTrackState
	const std::unordered_map<std::string, IrstTrackState> irstTrackStateStringToEnum = {
		{"Idle", IrstTrackState::Idle},
		{"Detected", IrstTrackState::Detected},
		{"Coast", IrstTrackState::Coast},
		{"Dropped", IrstTrackState::Dropped},
	};

	// IRSTTrackMode
	const std::unordered_map<std::string, IrstTrackMode> irstTrackModeStringToEnum = {
		{"Idle", IrstTrackMode::Idle},
		{"Scan", IrstTrackMode::Scan},
		{"Stare", IrstTrackMode::Stare},
	};
} // end namespace ams::iface::irmel::referenceimplementation
