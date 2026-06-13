void mixMotors(
    float roll,
    float pitch,
    float yaw)
{
    int m1 =
        baseThrottle +
        roll +
        pitch +
        yaw;

    int m2 =
        baseThrottle -
        roll +
        pitch -
        yaw;

    int m3 =
        baseThrottle -
        roll -
        pitch +
        yaw;

    int m4 =
        baseThrottle +
        roll -
        pitch -
        yaw;

    sendPWM(1,m1);
    sendPWM(2,m2);
    sendPWM(3,m3);
    sendPWM(4,m4);
}