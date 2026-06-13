clc;
clear;
close all;

J = 0.01;
b = 0.1;

s = tf('s');
G = 1/(J*s + b);

Kp = 3;
Ki = 5;
Kd = 0.1;

C = pid(Kp,Ki,Kd);

T = feedback(C*G,1);

figure;
step(T);
grid on;
title('Rotor Speed PID Control');

info = stepinfo(T)

fprintf('Settling Time = %.3f s\n',info.SettlingTime);
fprintf('Overshoot = %.3f %%\n',info.Overshoot);