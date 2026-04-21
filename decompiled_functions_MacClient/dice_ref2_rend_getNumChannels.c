/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getNumChannels
 * Entry: 00264760
 * Naming: semantic
 */


/* dice::ref2::rend::getNumChannels(dice::ref2::rend::TextureFormat) */

undefined8 dice::ref2::rend::getNumChannels(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 < 8) {
    if (param_1 != 1) {
      if (param_1 < 1) goto LAB_002647bc;
      if (param_1 < 6) {
        return 4;
      }
    }
    uVar1 = 3;
  }
  else {
    if (param_1 != 0xb) {
      if (param_1 < 0xb) {
        return 1;
      }
      if (param_1 < 0x11) {
        return 4;
      }
    }
LAB_002647bc:
    uVar1 = 0;
  }
  return uVar1;
}


