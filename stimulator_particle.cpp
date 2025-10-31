// 💥 Hacktoberfest 2025 Exclusive Code 💥
// Project: Particle Explosion Simulator (Console Animation)
// Description: Simulates an ASCII particle explosion using basic physics.

#include <iostream>
#include <vector>
#include <cmath>
#include <cstdlib>
#include <unistd.h>
using namespace std;

struct Particle {
    double x, y;     // position
    double vx, vy;   // velocity
};

const int WIDTH = 80;
const int HEIGHT = 25;
const int NUM_PARTICLES = 50;

void clearScreen() {
    cout << "\033[2J\033[H";
}

void printFrame(const vector<Particle>& particles) {
    vector<string> screen(HEIGHT, string(WIDTH, ' '));
    for (auto& p : particles) {
        int xi = int(p.x), yi = int(p.y);
        if (xi >= 0 && xi < WIDTH && yi >= 0 && yi < HEIGHT)
            screen[yi][xi] = '*';
    }
    for (auto& line : screen)
        cout << line << "\n";
}

int main() {
    srand(time(0));
    vector<Particle> particles(NUM_PARTICLES);

    // Initialize particles at center
    for (auto& p : particles) {
        p.x = WIDTH / 2;
        p.y = HEIGHT / 2;
        double angle = (rand() % 360) * M_PI / 180.0;
        double speed = (rand() % 10 + 5) / 5.0;
        p.vx = cos(angle) * speed;
        p.vy = sin(angle) * speed;
    }

    cout << "💥 Hacktoberfest 2025 - Particle Explosion Simulation 💥\n";
    usleep(800000);

    for (int frame = 0; frame < 60; frame++) {
        clearScreen();
        cout << "Frame: " << frame << "\n";
        printFrame(particles);

        // Update positions (with slight gravity)
        for (auto& p : particles) {
            p.x += p.vx;
            p.y += p.vy;
            p.vy += 0.2; // gravity effect
        }

        usleep(80000);
    }

    cout << "\n✨ Explosion Complete! Hacktoberfest 2025 Rocks! ✨\n";
    return 0;
}
