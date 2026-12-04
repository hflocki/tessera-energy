#pragma once
#include <cmath>
#include <cstdint>
#include <string>
#include "esphome/core/component.h"
#include "esphome/components/smart_display/plugin_api.h"

namespace esphome::energy_flow {

// The sensors a tile reads: its options of kind entity, which the app sends under `entities` with these ids.
enum Source : uint8_t { S_GRID, S_PV, S_HOME, S_PV_TODAY, S_COVERAGE, S_FORECAST, S_GRID_TODAY, S_BATTERY, S_BATTERY_SOC, S_GRID_IMPORT,
                        S_GRID_EXPORT, SOURCES };

// What the app sent, each value in its own unit already turned into W (power), kWh (energy) or % (coverage, charge); NAN for
// a sensor that is not chosen or has no number.
struct Values {
  bool grid_chosen = false;  // a grid sensor is chosen in the tile's settings
  bool grid_energy = false;  // ... but it counts energy (Wh, kWh), not power
  float value[SOURCES] = {NAN, NAN, NAN, NAN, NAN, NAN, NAN, NAN, NAN, NAN, NAN};
};

// What the tile and the card show, worked out from the values. Power in W, energy in kWh; NAN for not known.
struct Reading {
  bool have_grid = false;      // the grid sensor has a number
  const char *note = "choose";  // without it: the text key that says why
  float grid = NAN;            // + from the grid, - back to it
  float pv = NAN;              // what the panels make now
  float home = NAN;            // what the house uses now: its own sensor, else grid + pv
  float coverage = NAN;        // the share of the house's use the panels cover now, 0 to 100
  float pv_today = NAN, forecast = NAN, grid_today = NAN;
  float battery = NAN;         // + the battery gives (discharges), - it takes (charges)
  float soc = NAN;             // the battery's charge, 0 to 100
  bool split = false;          // import and export come from two sensors, both may flow at once
  float grid_in = NAN, grid_out = NAN;  // with `split`: what comes from and goes to the grid, both >= 0
};

// The colours a tile gives the sun, power from and to the grid, and the battery: one of the four colours of the
// Tessera mark each, chosen in the tile's settings.
struct Colors {
  theme::Role solar = theme::MARK_AMBER;
  theme::Role import = theme::MARK_BLUE;
  theme::Role export_ = theme::MARK_GREEN;
  theme::Role battery = theme::MARK_GREEN;
  // From the tile's options; a choice not made (or unknown) keeps its default.
  static Colors from(JsonObjectConst options);
};

// The plugin: a tile ("flow") and a card ("details").
class EnergyFlow : public Component, public tessera::Plugin {
 public:
  void setup() override;
  float get_setup_priority() const override { return setup_priority::DATA; }

  // The values of a tile's data (a tile's or its card's on_state).
  static Values parse(JsonObjectConst data);
  // Everything at once; `invert` for a meter that counts what goes to the grid as positive, `battery_invert` for a
  // battery sensor that counts charging as positive.
  static Reading read(const Values &v, bool invert, bool battery_invert = false);

  // "352 W", "1,24 kW", "3,4 kWh" in the screen's decimal sign.
  std::string power_text(float watts) const;
  std::string energy_text(float kwh) const;

  // What the tile tapped last had, for the card it opens.
  mutable Values card_values;
  mutable bool card_invert = false;
  mutable bool card_battery_invert = false;
  mutable Colors card_colors;
};

}  // namespace esphome::energy_flow
