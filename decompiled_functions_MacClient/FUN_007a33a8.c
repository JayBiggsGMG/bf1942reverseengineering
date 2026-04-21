/*
 * Program: Battlefield 1942
 * Function: FUN_007a33a8
 * Entry: 007a33a8
 * Naming: address-based
 */


undefined4 FUN_007a33a8(int param_1,undefined4 *param_2)

{
  param_1 = param_1 - (*(ushort *)*param_2 >> 3 & 0xf8);
  if ((((ulonglong)*(ushort *)*param_2 << 0x20) >> 0x26 & 1) != 0) {
    param_1 = param_1 + -8;
  }
  return *(undefined4 *)(param_1 + -4);
}


