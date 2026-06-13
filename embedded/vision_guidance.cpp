void updateGuidance(TargetInfo target)
{
    if(!target.detected)
        return;

    float errorX =
        target.center_x -
        target.pixel_x;

    float errorY =
        target.center_y -
        target.pixel_y;

    desiredYaw =
        0.05 * errorX;

    desiredPitch =
        -0.03 * errorY;
}
