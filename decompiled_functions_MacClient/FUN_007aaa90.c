/*
 * Program: Battlefield 1942
 * Function: FUN_007aaa90
 * Entry: 007aaa90
 * Naming: address-based
 */


undefined8 FUN_007aaa90(int param_1)

{
  if (param_1 == 0x81) {
    return 4;
  }
  if (param_1 < 0x82) {
    if (param_1 - 1U < 4) {
      return 2;
    }
  }
  else {
    if (param_1 == 0x101) {
      return 8;
    }
    if (param_1 == 0x201) {
      return 0x10;
    }
  }
  return 0x1e;
}


