#pragma once
#include <Gamebuino-Meta.h>

const uint8_t NAV_DATA[] = {

    // metadata

    4,    // frame width
    7,    // frame height
    0x01, // frames (lower byte)
    0x00, // frames (upper byte)
    0,    // frame loop
    0xd, // transparent color
    1,    // indexed color mode

    // colormap

    0xdd, 0xd3,
    0xdd, 0x33,
    0xd3, 0x33,
    0x33, 0x33,
    0xd3, 0x33,
    0xdd, 0x33,
    0xdd, 0xd3

};
