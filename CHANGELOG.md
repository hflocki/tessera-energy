# Changelog

## 2.5.1
- On the light look an icon whose colour is too pale on the white card (amber above all) is drawn in a darker shade
  of the same colour, so it stays readable and keeps its colour. The card's icons follow the same rule.

## 2.5.0
- The colours are yours to choose, per tile: solar, grid import, grid export and the battery each in green, amber, blue
  or purple (settings "Solar colour", "Grid import colour", "Grid export colour", "Battery colour"). The card opened
  from the tile uses them too. Left alone, everything stays amber, blue and green as before.
- The tile's row is calmer and nothing is cut off any more: in each column the icon stands over its value, both in
  the middle; the names show under the values only where the tile is high enough. The arrows sit level with the
  icons, halfway between them, and the whole row with its bar is centred in the tile's height.
- The bar is thin with round ends and softer colours; its one caption sits in the middle under it.
- On the light look the icons keep their colour (amber, blue, green) while power flows instead of turning black.

## 2.4.1
- The tile's row uses its width better: without a solar value there is no empty column, the others share the width;
  each icon with its value sits in the middle of its column and the arrows halfway between.
- The values are larger where the tile has the room, so they stand out from their names.
- The bar has one caption: the solar share while the sun covers something, else the grid's.

## 2.4.0
- Where the tile is wide enough the battery is a fourth column beside solar, house and grid: its icon shows the
  charge, above the power "25 % · discharging" and "423 W". Narrower tiles keep the battery line.
- The tile's icons stand plain, without the round background behind them.
- The battery reads "discharging" instead of "gives" (German: "entlädt").

## 2.3.0
- Grid import and grid export can come from two separate sensors, for a house whose phases are not netted and that
  takes from and gives to the grid at once. The house counts import less export; the card lists both. Without them
  everything works as before, the settings you have stay as they are.
- Needs plugin API 0.26 (Tessera firmware from that API on) for the extra settings.

## 2.2.0
- The tile's battery line starts with a battery icon that shows the charge in steps of ten (and a plug while it
  charges) instead of the word "Battery", so it is shorter: "64 % · charging 450 W".

## 2.1.2
- On a narrow card the names under the grid and the house each keep to their half and no longer overlap.

## 2.1.1
- On small screens the card keeps every part inside it: rows not in use are hidden, and the names under the
  circles stay inside the diagram instead of reaching into the list.

## 2.1.0
- A battery: its power and its charge can be chosen in the tile's settings. The tile shows a line such as
  "Battery 64 % · charging 450 W", the card a row for each. Without a house sensor the house counts what the battery
  gives or takes. "Invert the battery" for a sensor that counts charging as positive.
- The tile may be up to 4 rows high (such as 2x4).

## 2.0.0
- The sensors are chosen in the tile's settings instead of when building, and every one but the grid's power may stay
  empty. Another choice shows at once, without a new build. After the update, choose them again on each tile.
- A sensor for the house's power: with it the house and the solar coverage count a battery too.
- The tile says why it shows nothing: no grid sensor chosen, no value from it, or a kWh counter chosen as the grid
  power.
- Thanks to @Nokius for the first fix of the coverage field.

## 1.1.4
- On a small card the rings choose a font and icon that fit, and leave out the day where it does not fit.
- Each value in the list is as wide as it is; the names take the rest, smaller on a narrow list.

## 1.1.3
- Each sensor has its own default entity, and the picture on the Plugins page shows the plugin with values.

## 1.1.2
- On the card, the names under the circles stay inside the card at its edges.

## 1.1.1
- The icon sits inside its circle as one part, and an idle circle is lighter, so the grey icon reads in the light look too.
- Amber and yellow words and icons take the ink on the light look, where they were too faint to read; the dark look keeps its colours.
- Parts not shown are hidden, so nothing lies outside the tile before the first values arrive.

## 1.1.0
- The card on a tap: the flow as in Home Assistant's energy card (the sun above, the grid and the house below, lines
  with a dot where power flows) and every sensor in a row of its own.

## 1.0.0
- First version: solar, house and grid side by side with the direction of the flow, the share of the house's use the
  sun covers, and the day so far with the forecast; narrow, the grid and the sun under each other.
