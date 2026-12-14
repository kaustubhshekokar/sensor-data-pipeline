#pragma once

#include "SensorReading.hpp"
#include <chrono>
#include <random>

class Sensor {
public:
    Sensor(int id, SensorType type, double base_value, double noise_stddev, int interval_ms)
        : id_(id),
          type_(type),
          interval_ms_(interval_ms),
          rng_(std::random_device{}() + id),
          dist_(base_value, noise_stddev) {}

    SensorReading read() {
        auto now = std::chrono::system_clock::now();
        int64_t ts_ms = std::chrono::duration_cast<std::chrono::milliseconds>(
            now.time_since_epoch()
        ).count();

        return SensorReading{
            id_,
            type_,
            dist_(rng_),
            ts_ms
        };
    }

    int interval_ms() const { return interval_ms_; }
    int id() const { return id_; }

private:
    int id_;
    SensorType type_;
    int interval_ms_;
    std::mt19937 rng_;
    std::normal_distribution<double> dist_;
};
