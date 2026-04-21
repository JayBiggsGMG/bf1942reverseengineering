/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LandSeaControls::setLandSeaMouseSensitivity
 * Entry: 0049a944
 * Naming: semantic
 */


/* dice::bf::menu::LandSeaControls::setLandSeaMouseSensitivity(float) */

void __thiscall
dice::bf::menu::LandSeaControls::setLandSeaMouseSensitivity(LandSeaControls *this,float param_1)

{
  *(float *)(this + 0xc) = param_1;
  if (*(float *)(this + 0x10) == -1.0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  }
  return;
}


