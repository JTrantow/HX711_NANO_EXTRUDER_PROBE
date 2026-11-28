/*!
    \brief Probe_enable.h
*/

#pragma once

#define PROBE_TARE_STATE (HIGH) //!< State to write pin for tare. Match this to Marlin setting of same name.

bool probe_enable(bool pin_state);
bool test_probe_enable(void);
