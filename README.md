# Fly

A toy fruit fly run by a simulation of the whole adult fly brain (138,639 neurons, about 15 million connections).

**Play:** https://dot-jms.github.io/Fly/

Math class: a small trained add-on reads addition answers from the neuron activity. The fly's wiring does not change, and the add-on does better reading the two inputs alone (88% vs 79% on unseen sums).

The body, and the rules turning neuron activity into movement, are made up for this project.

## Credits and licenses
- Connectome data: FlyWire v783 (Dorkenwald et al. 2024), CC BY-NC 4.0 (https://creativecommons.org/licenses/by-nc/4.0/). Non-commercial use only. Repacked here into `brain.js`.
- Neuron annotations: Schlegel et al. 2024, https://github.com/flyconnectome/flywire_annotations
- Neuron model: Shiu et al. 2024, https://github.com/philshiu/Drosophila_brain_model (MIT, see `MODEL_LICENSE.txt`). Rewritten here in JavaScript.
