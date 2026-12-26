# Fly

A toy fruit fly run by a simulation of the whole adult fly brain (138,639 neurons, about 15 million connections).

**Play:** https://dot-jms.github.io/Fly/

Math class: a small add-on starts from zero and learns addition from its mistakes by reading the neuron activity. The fly's wiring does not change. In an earlier test, reading only the two inputs did better than reading the brain.

The body, and the rules turning neuron activity into movement, are made up for this project.

## Credits and licenses
- Connectome data: FlyWire v783 (Dorkenwald et al. 2024), CC BY-NC 4.0 (https://creativecommons.org/licenses/by-nc/4.0/). Non-commercial use only. Repacked here into `brain.js`.
- Neuron annotations: Schlegel et al. 2024, https://github.com/flyconnectome/flywire_annotations
- Neuron model: Shiu et al. 2024, https://github.com/philshiu/Drosophila_brain_model (MIT, see `MODEL_LICENSE.txt`). Rewritten here in JavaScript.

Fly cinema: upload a video and its brightness is fed into visual neurons (approximate layout). It stays on your device.
