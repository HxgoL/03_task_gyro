#include <stdio.h>
#include <math.h>
#include "unit_tests_c/unit_tests.h"
#include "mock_tests_c/mock_tests.h"

static int bias_matches(Gyro_types__vec3 bias, float x, float y, float z) {
    return fabsf(bias.v_x - x) <= 1e-4f
        && fabsf(bias.v_y - y) <= 1e-4f
        && fabsf(bias.v_z - z) <= 1e-4f;
}

int main(void) {
    Unit_tests__main_out u;
    Unit_tests__main_mem um;

    Mock_tests__main_out m;
    Mock_tests__main_mem mm;

    Unit_tests__main_reset(&um);
    Mock_tests__main_reset(&mm);

    int pass[8] = {1,1,1,1,1,1,1,1};

    const char *names[] = {
        "U1 - Threshold",
        "U2 - Stable",
        "U3 - Bias",
        "U4 - Automaton",
        "M1 - Stationary",
        "M2 - Noise",
        "M3 - Movement",
        "M4 - Recalibration"
    };

    for (int t = 0; t < 10; t++) {
        Unit_tests__main_step(&u, &um);
        Mock_tests__main_step(t, &m, &mm);

        int mock_results[4];

        for (int i = 0; i < 4; i++) {
            int complete;
            int remaining;
            float x = 0.0f, y = 0.0f, z = 0.0f;

            if (i == 2) {
                /* M3 : rejet a t=4, puis nouvelle fenetre de cinq mesures. */
                complete = t >= 9;
                remaining = t < 4 ? 4 - t : (t < 9 ? 9 - t : 0);
            } else if (i == 3) {
                /* M4 : la demande a t=5 consomme deja une nouvelle mesure. */
                complete = t == 4 || t >= 9;
                remaining = t < 4 ? 4 - t
                    : (t == 4 ? 0 : (t < 9 ? 9 - t : 0));
            } else {
                complete = t >= 4;
                remaining = t < 4 ? 4 - t : 0;
            }

            if (complete) {
                x = i == 3 && t >= 9 ? 30.0f : 24.0f;
                y = i == 3 && t >= 9 ? -10.0f : -18.0f;
                z = i == 3 && t >= 9 ? 5.0f : 9.0f;
            }

            mock_results[i] = (m.complete[i] == complete)
                && (m.remaining[i] == remaining)
                && bias_matches(m.bias[i], x, y, z);

            if (!mock_results[i]) {
                printf("  M%d : obtenu complete=%d remaining=%d bias=(%g, %g, %g)"
                       "; attendu complete=%d remaining=%d bias=(%g, %g, %g)\n",
                       i + 1, m.complete[i], m.remaining[i],
                       m.bias[i].v_x, m.bias[i].v_y, m.bias[i].v_z,
                       complete, remaining, x, y, z);
            }
        }

        int results[] = {
            u.u1, u.u2, u.u3, u.u4,
            mock_results[0], mock_results[1], mock_results[2], mock_results[3]
        };

        for (int i = 0; i < 8; i++) {
            if (!results[i]) {
                pass[i] = 0;
                printf("FAIL: %s au cycle %d\n",
                       names[i], t);
            }
        }
    }

    int total = 0;

    printf("\n--- RESULTATS ---\n");

    for (int i = 0; i < 8; i++) {
        printf("%s : %s\n", names[i],
               pass[i] ? "PASS" : "FAIL");
        total += pass[i];
    }

    printf("\nScore : %d/8\n", total);

    return total == 8 ? 0 : 1;
}
