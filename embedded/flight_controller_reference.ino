struct IMUData
{
    float roll;
    float pitch;
    float yaw;

    float gx;
    float gy;
    float gz;
};

struct TargetInfo
{
    bool detected;

    float pixel_x;
    float pixel_y;

    float center_x;
    float center_y;
};

struct PID
{
    float kp;
    float ki;
    float kd;

    float integral;
    float previous;
};

PID rollPID  = {2.5,0.01,0.4,0,0};
PID pitchPID = {2.5,0.01,0.4,0,0};
PID yawPID   = {2.0,0.00,0.2,0,0};

float desiredRoll  = 0;
float desiredPitch = 0;
float desiredYaw   = 0;

int baseThrottle = 1400;