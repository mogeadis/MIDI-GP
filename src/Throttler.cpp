/**
 * @file Throttler.cpp
 * 
 * @brief `MIDI-GP`: Throttler Class Implementation File 
 * 
 * @author Alexandros Iliadis (https://github.com/mogeadis)
 * @version 1.0.0
 * @date October 2026
 */
#include "Throttler.h"

// -----------------------------------------
// [Public] Constructor & Destructor Methods
// -----------------------------------------

Throttler::Throttler(uint16_t delay_time)
{
    this->pending = false;
    this->pending_value = 0;
    this->delay_time = delay_time;
}
Throttler::~Throttler() = default;

// -----------------------
// [Public] Member Methods
// -----------------------

void Throttler::update(uint8_t value)
{
    this->pending_value = value;
    this->pending = true;
}
bool Throttler::release()
{
    if(!this->pending || !this->timer.expired(this->delay_time))
    {
        return false;
    }
    this->pending = false;
    this->timer.reset();
    return true;
}
uint8_t Throttler::value() const
{
    return this->pending_value;
}