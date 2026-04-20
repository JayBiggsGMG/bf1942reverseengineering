/*
 * Program: BF1942_r.exe
 * Function: FUN_0079bd9f
 * Entry: 0079bd9f
 * Naming: address-based
 */


undefined4 FUN_0079bd9f(int param_1)

{
  if (param_1 < 0x1f) {
    if (param_1 == 0x1e) {
      return 0x1f;
    }
    if (param_1 < 0x12) {
      if (param_1 == 0x11) {
        return 0x10;
      }
      if (param_1 == 6) {
        return 7;
      }
      if (param_1 == 7) {
        return 6;
      }
      if (param_1 == 8) {
        return 9;
      }
      if (param_1 == 9) {
        return 8;
      }
      if (param_1 == 0x10) {
        return 0x11;
      }
    }
    else {
      if (param_1 == 0x1a) {
        return 0x1b;
      }
      if (param_1 == 0x1b) {
        return 0x1a;
      }
      if (param_1 == 0x1c) {
        return 0x1d;
      }
      if (param_1 == 0x1d) {
        return 0x1c;
      }
    }
  }
  else if (param_1 < 0x2f) {
    if (param_1 == 0x2e) {
      return 0x2d;
    }
    if (param_1 == 0x1f) {
      return 0x1e;
    }
    if (param_1 == 0x2b) {
      return 0x2c;
    }
    if (param_1 == 0x2c) {
      return 0x2b;
    }
    if (param_1 == 0x2d) {
      return 0x2e;
    }
  }
  else {
    if (param_1 == 0x2f) {
      return 0x30;
    }
    if (param_1 == 0x30) {
      return 0x2f;
    }
    if (param_1 == 0x31) {
      return 0x32;
    }
    if (param_1 == 0x32) {
      return 0x31;
    }
  }
  return 0;
}


