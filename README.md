# whitenoisemaker

A ROS 1 (catkin) package with one node. The node adds zero-mean Gaussian
white noise to the lead-vehicle distance and relative-velocity signals. Use it
to simulate noisy sensor measurements. A single topic, `sigma_s`, sets the
size of the noise.

The C++ source was generated from the Simulink model `whitenoisemaker` with
Simulink Coder. To change the node, edit the Simulink model and generate the
code again. Changes made by hand to the generated files are lost when the
code is generated again.

## Node: `whitenoisemaker`

The default node name is `whitenoisemaker`. A launch file can override it with `name=`.

### Subscribed topics

| Topic       | Type               | Units | Description |
|-------------|--------------------|-------|-------------|
| `lead_dist` | `std_msgs/Float64` | m     | True distance to the lead vehicle. |
| `rel_vel`   | `std_msgs/Float64` | m/s   | True relative velocity of the lead vehicle. |
| `sigma_s`   | `std_msgs/Float64` | m     | Standard deviation of the noise added to `lead_dist`. It also sets the noise on `rel_vel` (see [Behavior](#behavior)). |

### Published topics

| Topic             | Type               | Units | Rate  | Description |
|-------------------|--------------------|-------|-------|-------------|
| `noise/lead_dist` | `std_msgs/Float64` | m     | 10 Hz | `lead_dist` with noise added; noise standard deviation = `sigma_s`. |
| `noise/rel_vel`   | `std_msgs/Float64` | m/s   | 10 Hz | `rel_vel` with noise added; noise standard deviation = `0.3 * sigma_s`. |

All topic names are relative, so they resolve in the node's namespace and can
be remapped. Every publisher and subscriber uses a queue size of 1.

### Parameters

None. The noise level comes only from the `sigma_s` topic, not from the
parameter server.

## Behavior

The model has a sample time of 0.1 s, so it updates at 10 Hz. A ROS wall timer
drives it every 50 ms (20 Hz base rate), and it computes and publishes on every
other tick. At each update the node:

1. Reads the latest message on each subscribed topic. If no new message has
   arrived since the last update, it keeps the last value it received. Before
   the first message arrives, the value is 0.
2. Draws two independent samples from the standard normal distribution,
   n₁ and n₂ (each with mean 0 and variance 1).
3. Publishes:

   ```
   noise/lead_dist = lead_dist + sigma_s * n₁
   noise/rel_vel   = rel_vel   + 0.3 * sigma_s * n₂
   ```

Notes:

- **Noise stops when `sigma_s` is 0.** If nothing publishes on `sigma_s`, the
  node passes both signals through unchanged. Something must publish on
  `sigma_s` to get noise.
- **The noise is the same on every run.** Each random-number generator starts
  from a fixed seed set in the Simulink model, so every run produces the same
  noise sequence. To get a different sequence, change the seeds in the model
  and generate the code again.
- **The node publishes even without input.** It publishes at 10 Hz whether or
  not its input topics are publishing. Before the first `lead_dist` and
  `rel_vel` messages arrive, it publishes noise around 0.

## Build and run

```bash
cd ~/catkin_ws
catkin_make            # or: catkin build whitenoisemaker
source devel/setup.bash

rosrun whitenoisemaker whitenoisemaker
# Set the noise level to 0.25 m:
rostopic pub sigma_s std_msgs/Float64 "data: 0.25" -r 10
```

Dependencies: `roscpp`, `std_msgs`.
