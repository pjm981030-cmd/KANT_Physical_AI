#include "robot_utils/safety.hpp"

double computeStopDistance(double speed, double decel)
{
    return speed * speed / (2.0 * decel);
}
