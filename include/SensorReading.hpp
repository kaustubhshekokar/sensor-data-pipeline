#pragma once // prevents duplicate-include errors

#include <cstdint>//fixed width int64_t

struct SensorReading {// groupd the three fields of one reading
    int sensor_id;
    double value;
    int64_t timestamp_ms;
};
