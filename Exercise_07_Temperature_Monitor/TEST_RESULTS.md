# Exercise 7 — Evidence-based Test Results

Test date not independently established. Photos are direct participant evidence; no timestamped raw serial log was supplied.

| Check | Result | Evidence / qualification |
|---|---|---|
| Compilation | PASS — participant build output | 5,258 flash bytes; 339 global RAM bytes; exact IDE/library versions unrecorded |
| Initial upload | FAILED — stale/unavailable port | Reported cannot open /dev/cu.usbmodemFX2348N1; retained as troubleshooting history |
| Subsequent execution | PASS — photo | Repeated temperature and humidity output visible |
| Baseline acquisition | PASS — photo | 21 C / 69.8 F, 71–72% RH; baseline-readings.jpeg |
| Sensor response | PASS — photo | Temperature 21 to 22 C; humidity peak 84%; sensor-response.jpeg |
| Humidity recovery trend | PASS — photo | 73 to 67% RH; humidity-recovery.jpeg |
| Temperature recovery | NOT DEMONSTRATED | 23 C throughout recovery capture, above 21 C baseline |
| Celsius/Fahrenheit display | CONSISTENT at captured values | 21 C=69.8 F; 22 C=71.6 F; 23 C=73.4 F |
| Read-error detection | CODE PRESENT; NOT HARDWARE TESTED | isnan check emits SENSOR ERROR |
| Accuracy/calibration | NOT VERIFIED | No reference instrument comparison |
| LED/pressure operation | OUT OF SCOPE | Exercise 7 sketch does not operate those components |

Do not infer elapsed response/recovery time or accuracy from untimestamped photographs.
