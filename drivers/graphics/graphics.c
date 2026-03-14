#include "graphics.h"
#include <string.h>
#include <pico.h>

struct video_mode_t __scratch_x("video_mode") video_mode = {
    // 640x480 60Hz
    .h_total = 524,
    .h_width = 480,
    .freq = 60,
    .vgaPxClk = 25175000
};
