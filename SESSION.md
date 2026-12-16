# Session Summary — mydesign (LVGL Pro 9.6, 720×720)

Date: 2026-12-14. All changes below are in the working tree; `AGENTS.md` is the compact
instruction file for future sessions (read it first).

## Created
- **`AGENTS.md`** — compact repo instructions (stack, commands, per-screen gotchas).
  Updated in place throughout the session; it is the authoritative quick reference.

## Control Center (`screens/control_center.xml`, `screens/control_center.c`, `mydesign.c`)
- Slider fill loop ends at the **actual knob point**: XML timeline `tl_slider_loop`
  (0→355/338) + C retargets the same animation's `end_value` while dragging
  (`cc_slider_value_changed`); percent labels update from the real value.
  Subjects/expression/transition approach was tried and abandoned (didn't run in preview).
- Panel slide on top-edge swipe wired: `control_center_init_runtime()` registers the
  gesture; open = slide down 240ms `ease_out`, close = slide up + hide.
- Neumorphic pill buttons + round close button: shared styles `cc_btn_off`/`cc_btn_on`
  (soft shadow 16/6/140, 3px dark bottom border, 1px light outline) and `cc_btn_press`
  (translate_y 3, reduced shadow). XML shadow prop is `shadow_offset_y`, not `shadow_ofs_y`.
- Toggle state fixes: removed hard-coded local `style_bg_color` from all 6 toggles
  (local style was overriding state styles, so Wi‑Fi/Bluetooth never grayed out);
  click-fill overlays are `clickable="false"` and fade out at timeline end.

## Wi-Fi CSI (`screens/wifi.xml`)
- Radar: `tl_radar_sweep` + `tl_radar_pulse` auto-play on screen create.
- Chart data is C-driven (`wifi_rt_update`, root+`screens/mydesign.c`): 4 samples/tick,
  200ms timer, all series. Template guide series (`ser_template_*`) were added then
  **removed at user's request** — CSI charts use only real data series.
- Dot-overlay fallbacks on charts were removed per user ("apply on the chart, not the dot"),
  **except Amp**, which keeps scrolling sine dots (`orgfb_amp`, 366 dots, 3 envelope layers)
  after its static series were deleted at user's request.
- Heat sub-tab: cold base matrix 52×20 (`heat_row`, explicit heights: box 490px, row 24px —
  flex-grow chains collapsed to 0 in preview) + interactive thermal overlay in C
  (touch heats cells with radial falloff, cooling decay, ambient ripples; overlay boxes
  are `style_bg_opa="0"` in XML so the cold matrix shows even without C).
- Other Networks: `tl_wifi_sort` timeline jumps the weakest net to the top in preview.

## Sound Equalizer (`screens/sound.xml`, `mydesign.c`)
- Empty Equalizer tab filled with Speaker + Microphone sections: `lv_canvas` (656×120)
  with 3 sine bands (cyan/blue/teal), static grid + dim sine templates, Bass/Mid/Treble
  sliders per section; touch-drag on canvas adjusts Mid amplitude / frequency scale.
- Slider percent labels bind via subjects (`bind_value`/`bind_text`) so they track drags
  even in XML-only preview.
- XML fallback: sine-dot strips inside each canvas scroll via `tl_eq_fallback`;
  C hides them when canvas drawing runs.

## Pinout (`screens/pinout.xml`)
- **Pads tab**: reversed comet chase on the real pads 1–88 (instances named `pad_<num>`,
  roots also named from `num`): fading head 70→130→200→255, bright tail, sharp cut, loops.
- **Scope tab**: existing 36 `<scope_pin>` grid toggle-blinks IO1→end (ends brighter, 185),
  no new grid boxes (user rejected duplicates twice).
- **Scope waveforms rebuilt on `lv_canvas`** (old `lv_chart` + static series deleted):
  grid + dim template + live square waves (CH1 I2C SDA frames, CH2 clock period 16,
  CH3 MOSI bursts, CH4 MISO pulses period 48/width 24), drawn by a 20ms C timer.
  Start triggers are `screen_loaded`/`screen_load_start` (not `{true}` on `event_cb`);
  Start/Pause/Clear buttons are bound in XML to C callbacks; root lookup is recursive
  (`scope_find`) with `lv_screen_active()` fallback; timer is reload-safe
  (`scope_timer`/`scope_root`, validity-checked).
- XML fallback inside canvases: scrolling square-wave dot strips (`scopefb_chN`,
  seamless per-channel periods) + static XML grid lines (`scopegrid_chN`,
  levels y=10/68 sized to the real ~85px canvas height); C hides both when it draws.
- Fixed a real bug: the 4 canvas `name="…"` attributes were fragmented across lines
  (stray whitespace in names broke every lookup).

## File organization
- The main custom C file exists in **both** places and must stay identical:
  `mydesign.c` (project root — only copy the editor preview build compiles) and
  `screens/mydesign.c` (organization per user request). Edit one, copy to the other.
- Root `pinout.xml` (7,424 lines) is a generated export — do not edit; source is
  `screens/pinout.xml`. Generated `components/*_gen.c` are editor outputs.

## Verification performed
- Every edited XML re-parsed with PowerShell `[xml]` (well-formed); animation targets
  cross-checked against `name=` sets (0 missing) after each change.
- C changes checked by brace balance, symbol/reference greps, and copy-hash equality.
- No build system exists in this repo (no CMake/package.json/CI), so C was **not compiled**
  here — final visual verification is via the LVGL Pro Editor preview screenshots
  provided by the user throughout the session.

## How to preview
1. Open the project in LVGL Pro Editor 2.1+.
2. XML timelines (slider loops, radar, pad comet, pin blink, dot fallbacks) play automatically.
3. Press **Ctrl+B** and reload the screen for all C-driven features
   (chart data, thermal touch, EQ canvas, scope canvas, slider fill retargeting).
