/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1e8a
 * Entry: 006f1e8a
 * Naming: address-based
 */


undefined4 FUN_006f1e8a(int param_1)

{
  if (param_1 < 0x31545845) {
    if (param_1 != 0x31545844) {
      if (param_1 == 0x14) {
        return 0x18;
      }
      if (param_1 < 0x15) {
        return 0;
      }
      if (param_1 < 0x17) {
        return 0x20;
      }
      if (param_1 != 0x17) {
        if (param_1 == 0x1c) {
          return 8;
        }
        if (param_1 != 0x1e) {
          return 0;
        }
      }
      return 0x10;
    }
  }
  else if ((((param_1 != 0x32545844) && (param_1 != 0x33545844)) && (param_1 != 0x34545844)) &&
          (param_1 != 0x35545844)) {
    return 0;
  }
  return 4;
}


