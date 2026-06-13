clc;
clear;
close all;

t = 0:0.01:10;

roll  = 5*exp(-0.5*t).*sin(2*t);
pitch = 4*exp(-0.45*t).*sin(2.2*t);
yaw   = 3*exp(-0.4*t).*sin(1.8*t);

figure;
plot(t,roll,'LineWidth',2);
hold on;
plot(t,pitch,'LineWidth',2);
plot(t,yaw,'LineWidth',2);

grid on;

xlabel('Time (s)');
ylabel('Angle (deg)');

legend('Roll','Pitch','Yaw');

title('Microdrone Stability Response');