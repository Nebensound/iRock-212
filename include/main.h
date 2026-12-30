/**
 * @file main.h
 * @author Joscha Wagner (joscha@nebensound.com)
 * @brief Sets macros used in the hole project.
 *
 * Copyright (c) Nebensound GmbH 2021
 *
 */
#pragma once
#include "HardwareVersion.h"
#define HW_NAME iRock 212
// The pipeline sets the version of a release; a build on a developer's
// computer has none.
#ifndef FIRMWARE_VERSION
#define FIRMWARE_VERSION "DEVELOPERVERSION"
#endif // FIRMWARE_VERSION
