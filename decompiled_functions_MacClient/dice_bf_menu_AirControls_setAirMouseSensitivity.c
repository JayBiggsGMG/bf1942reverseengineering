/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::AirControls::setAirMouseSensitivity
 * Entry: 00471b44
 * Naming: semantic
 */


/* dice::bf::menu::AirControls::setAirMouseSensitivity(float) */

void __thiscall dice::bf::menu::AirControls::setAirMouseSensitivity(AirControls *this,float param_1)

{
  *(float *)(this + 0xc) = param_1;
  if (*(float *)(this + 0x10) == -1.0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  }
  return;
}


