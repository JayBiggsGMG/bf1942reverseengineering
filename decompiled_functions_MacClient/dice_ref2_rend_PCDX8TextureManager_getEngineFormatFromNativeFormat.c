/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::getEngineFormatFromNativeFormat
 * Entry: 00240270
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::getEngineFormatFromNativeFormat(unsigned int) const */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::getEngineFormatFromNativeFormat
          (PCDX8TextureManager *this,uint param_1)

{
  if (param_1 == 0x47) {
    return 0x13;
  }
  if ((int)param_1 < 0x47) {
    if (param_1 == 0x1a) {
      return 4;
    }
    if ((int)param_1 < 0x1a) {
      if (param_1 == 0x16) {
        return 3;
      }
      if (0x15 < (int)param_1) {
        if (param_1 == 0x18) {
          return 7;
        }
        if ((int)param_1 < 0x18) {
          return 6;
        }
        return 5;
      }
      if (param_1 == 0x14) {
        return 1;
      }
      if (0x13 < (int)param_1) {
        return 2;
      }
    }
    else {
      if (param_1 == 0x29) {
        return 10;
      }
      if ((int)param_1 < 0x29) {
        if (param_1 == 0x1c) {
          return 8;
        }
      }
      else if (param_1 == 0x32) {
        return 9;
      }
    }
  }
  else {
    if (param_1 == 0x32545844) {
      return 0xd;
    }
    if ((int)param_1 < 0x32545844) {
      if (param_1 == 0x50) {
        return 0x12;
      }
      if ((int)param_1 < 0x50) {
        if (param_1 == 0x4b) {
          return 0x11;
        }
      }
      else if (param_1 == 0x31545844) {
        return 0xc;
      }
    }
    else {
      if (param_1 == 0x34545844) {
        return 0xf;
      }
      if ((int)param_1 < 0x34545844) {
        if (param_1 == 0x33545844) {
          return 0xe;
        }
      }
      else if (param_1 == 0x35545844) {
        return 0x10;
      }
    }
  }
  return 0;
}


