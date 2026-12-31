/**
 * @file Throttler.h
 * 
 * @brief `MIDI-GP`: Throttler Class Header File 
 * 
 * @author Alexandros Iliadis (https://github.com/mogeadis)
 * @version 1.0.0
 * @date October 2026
 */
#pragma once

#include <stdint.h>
#include "Timer.h"

class Throttler
{
    public:

    // -----------------------------------------
    // [Public] Constructor & Destructor Methods
    // -----------------------------------------

    Throttler() = delete;
    Throttler(uint16_t delay_time);
    ~Throttler();

    // -----------------------
    // [Public] Member Methods
    // -----------------------

    void update(uint8_t value);
    bool release();
    uint8_t value() const;

    private:

    // --------------------------
    // [Private] Member Variables
    // --------------------------

    uint16_t delay_time;
    Timer timer;
    uint8_t pending_value;
    bool pending;
};