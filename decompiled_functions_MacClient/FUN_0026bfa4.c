/*
 * Program: Battlefield 1942
 * Function: FUN_0026bfa4
 * Entry: 0026bfa4
 * Naming: address-based
 */


uint FUN_0026bfa4(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (param_1 < 0x1a) {
    return param_1 + 0x41 & 0xff;
  }
  if (param_1 < 0x34) {
    return param_1 + 0x47 & 0xff;
  }
  if (param_1 < 0x3e) {
    return param_1 - 4 & 0xff;
  }
  if (param_1 == 0x3e) {
    return 0x2b;
  }
  return (int)~(param_1 - 0x3f | 0x3f - param_1) >> 0x1f & 0x2f;
}


