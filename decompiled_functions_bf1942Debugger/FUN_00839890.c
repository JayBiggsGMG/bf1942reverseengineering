/*
 * Program: BF1942_r.exe
 * Function: FUN_00839890
 * Entry: 00839890
 * Naming: address-based
 */


undefined4 * FUN_00839890(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *in_ECX;
    }
    param_1 = param_1 + 1;
  }
  return param_1;
}


