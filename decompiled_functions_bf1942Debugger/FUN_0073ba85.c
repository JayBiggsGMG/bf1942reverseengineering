/*
 * Program: BF1942_r.exe
 * Function: FUN_0073ba85
 * Entry: 0073ba85
 * Naming: address-based
 */


undefined4 FUN_0073ba85(uint param_1)

{
  if (param_1 < 0x33) {
    if (param_1 == 0x32) {
      return 9;
    }
    if (param_1 < 0x19) {
      if (param_1 == 0x18) {
        return 7;
      }
      if (param_1 == 0x14) {
        return 1;
      }
      if (param_1 == 0x15) {
        return 2;
      }
      if (param_1 == 0x16) {
        return 3;
      }
      if (param_1 == 0x17) {
        return 6;
      }
    }
    else {
      if (param_1 == 0x19) {
        return 5;
      }
      if (param_1 == 0x1a) {
        return 4;
      }
      if (param_1 == 0x1c) {
        return 8;
      }
      if (param_1 == 0x29) {
        return 10;
      }
    }
  }
  else if (param_1 < 0x32545845) {
    if (param_1 == 0x32545844) {
      return 0xd;
    }
    if (param_1 == 0x47) {
      return 0x13;
    }
    if (param_1 == 0x4b) {
      return 0x11;
    }
    if (param_1 == 0x50) {
      return 0x12;
    }
    if (param_1 == 0x31545844) {
      return 0xc;
    }
  }
  else {
    if (param_1 == 0x33545844) {
      return 0xe;
    }
    if (param_1 == 0x34545844) {
      return 0xf;
    }
    if (param_1 == 0x35545844) {
      return 0x10;
    }
  }
  return 0;
}


