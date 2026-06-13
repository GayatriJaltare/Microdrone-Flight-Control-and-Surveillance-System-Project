clc;
clear;
close all;

rho = 1.225;
Cd = 1.05;
A = 0.02;

v = 0:0.1:25;

Fd = 0.5*rho*Cd*A.*v.^2;

figure;
plot(v,Fd,'LineWidth',2);
grid on;

xlabel('Velocity (m/s)');
ylabel('Drag Force (N)');
title('Aerodynamic Drag Model');