/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0dda
 * Entry: 004f0dda
 * Naming: address-based
 */


void FUN_004f0dda(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (in_ECX != (undefined4 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


