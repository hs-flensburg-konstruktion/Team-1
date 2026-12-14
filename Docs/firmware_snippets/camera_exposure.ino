// Otoscope Team 1 – camera settings against over-exposure (proposal for firmware 2.1)
//
// Firmware 2.0.0 (software/firmware/Otoskop) already dims the LED ring via PWM on
// XIAO D0 / GPIO1. This snippet only adds fixed camera settings so that the bright
// speculum wall no longer drives the auto exposure. Call otoscopeCameraSettings()
// right after esp_camera_init(). Values are starting points: tune them in the live view.
//
// Status: NOT yet merged into the firmware and NOT yet tested on the device.

#include "esp_camera.h"

int EXPOSURE = 300;  // 0..1200, fixed exposure time
int GAIN     = 2;    // 0..30, analog gain (low = less noise)

void otoscopeCameraSettings() {
  sensor_t *s = esp_camera_sensor_get();
  if (!s) return;

  // 1) Auto exposure off: the bright speculum wall must not set the exposure
  s->set_exposure_ctrl(s, 0);   // AEC off
  s->set_aec_value(s, EXPOSURE);
  s->set_gain_ctrl(s, 0);       // AGC off
  s->set_agc_gain(s, GAIN);

  // 2) Stable colour with white LEDs
  s->set_whitebal(s, 1);
  s->set_awb_gain(s, 1);
  s->set_wb_mode(s, 0);         // try 1 (sunny) if the colour drifts

  // 3) Image quality
  s->set_lenc(s, 1);            // lens shading correction
  s->set_bpc(s, 1);             // black pixel correction
  s->set_wpc(s, 1);             // white pixel correction
  s->set_raw_gma(s, 1);
}

// Alternative that keeps auto exposure but darkens the image:
//   s->set_exposure_ctrl(s, 1); s->set_aec2(s, 1); s->set_ae_level(s, -2);
//   s->set_gain_ctrl(s, 1);     s->set_gainceiling(s, GAINCEILING_2X);
