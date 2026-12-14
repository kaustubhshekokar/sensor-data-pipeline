#pragma once

#include <cstdint>
#include <string>

enum class SensorType {
    Temperature,
    Pressure,
    Vibration,
    Humidity
};

inline std::string to_string(SensorType type) {
    switch (type) {
        case SensorType::Temperature: return "TEMP";
        case SensorType::Pressure:    return "PRES";
        case SensorType::Vibration:   return "VIBR";
        case SensorType::Humidity:    return "HUMD";
    }
    return "UNKNOWN";
}

inline std::string unit_for(SensorType type) {
    switch (type) {
        case SensorType::Temperature: return "C";
        case SensorType::Pressure:    return "bar";
        case SensorType::Vibration:   return "m/s^2";
        case SensorType::Humidity:    return "%";
    }
    return "";
}

struct SensorReading {
    int sensor_id;
    SensorType type;
    double value;
    int64_t timestamp_ms;
};
