#include "Sensor.hpp"
#include <chrono>
#include <iomanip>
#include <iostream>
#include <thread>

int main() {
    // Sensor 1: Temperature, base 30.0 C, +/- 0.5 C noise, reading every 200 ms
    Sensor temp_sensor(1, SensorType::Temperature, 30.0, 0.5, 200);

    std::cout << "=== Stage 1: Single Sensor Simulation (25 readings) ===\n";

    for (int i = 0; i < 25; ++i) {
        SensorReading r = temp_sensor.read();

        std::cout << "[" << r.timestamp_ms << "] "
                  << "Sensor #" << std::setw(2) << std::setfill('0') << r.sensor_id
                  << " (" << to_string(r.type) << ") -> "
                  << std::fixed << std::setprecision(2) << r.value
                  << " " << unit_for(r.type) << "\n";

        std::this_thread::sleep_for(std::chrono::milliseconds(temp_sensor.interval_ms()));
    }

    return 0;
}
