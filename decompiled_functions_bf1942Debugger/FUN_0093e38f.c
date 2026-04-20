/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e38f
 * Entry: 0093e38f
 * Naming: address-based
 */


void FUN_0093e38f(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) | 8;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}


