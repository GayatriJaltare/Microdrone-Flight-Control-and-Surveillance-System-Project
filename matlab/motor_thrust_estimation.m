clc;
clear;
close all;

Ct = 1.2e-5;

rpm = 0:100:10000;

thrust = Ct*(rpm.^2);

figure;
plot(rpm,thrust,'LineWidth',2);

grid on;

xlabel('Motor RPM');
ylabel('Estimated Thrust (N)');
title('Motor Thrust Estimation');