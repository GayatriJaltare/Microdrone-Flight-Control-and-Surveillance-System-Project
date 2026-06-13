#ifndef PID_CONTROLLER_H
#define PID_CONTROLLER_H

class PIDController
{
private:

    float kp;
    float ki;
    float kd;

    float integral;
    float previousError;

    float outputMin;
    float outputMax;

public:

    PIDController(
        float Kp,
        float Ki,
        float Kd,
        float minOut = -500,
        float maxOut = 500)
    {
        kp = Kp;
        ki = Ki;
        kd = Kd;

        integral = 0.0f;
        previousError = 0.0f;

        outputMin = minOut;
        outputMax = maxOut;
    }

    float compute(
        float setpoint,
        float measurement,
        float dt)
    {
        float error =
            setpoint - measurement;

        integral += error * dt;

        float derivative =
            (error - previousError) / dt;

        float output =
            kp * error +
            ki * integral +
            kd * derivative;

        previousError = error;

        if(output > outputMax)
            output = outputMax;

        if(output < outputMin)
            output = outputMin;

        return output;
    }

    void reset()
    {
        integral = 0.0f;
        previousError = 0.0f;
    }

    void setTunings(
        float Kp,
        float Ki,
        float Kd)
    {
        kp = Kp;
        ki = Ki;
        kd = Kd;
    }

    float getKp()
    {
        return kp;
    }

    float getKi()
    {
        return ki;
    }

    float getKd()
    {
        return kd;
    }
};

#endif