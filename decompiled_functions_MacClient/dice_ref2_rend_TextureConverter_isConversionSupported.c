/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureConverter::isConversionSupported
 * Entry: 00229194
 * Naming: semantic
 */


/* dice::ref2::rend::TextureConverter::isConversionSupported(dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat) */

undefined8 __thiscall
dice::ref2::rend::TextureConverter::isConversionSupported
          (undefined8 param_1,int param_2,int param_3)

{
  if (param_2 == 6) {
    if ((param_3 == 6) || (param_3 - 1U < 3)) {
      return 1;
    }
  }
  else if (param_2 == 1) {
    if (((param_3 == 1) || (param_3 == 2)) || ((param_3 == 3 || (param_3 - 6U < 2)))) {
      return 1;
    }
  }
  else if (param_2 - 2U < 2) {
    if ((((param_3 == 2) || (param_3 == 4)) || (param_3 == 5)) || (param_3 == 1)) {
      return 1;
    }
  }
  else if (param_2 == 9) {
    if (((param_3 == 2) || (param_3 == 6)) || ((param_3 == 10 || (param_3 == 8)))) {
      return 1;
    }
  }
  else if (param_2 == 0xc) {
    if (((param_3 == 1) || (param_3 == 2)) || (param_3 == 6)) {
      return 1;
    }
  }
  else if (param_2 == 0xe) {
    if (param_3 == 2) {
      return 1;
    }
  }
  else if (param_2 == 0x10) {
    if (param_3 == 2) {
      return 1;
    }
  }
  else if ((param_2 == 8) && (((param_3 == 2 || (param_3 == 4)) || (param_3 - 9U < 2)))) {
    return 1;
  }
  return 0;
}


