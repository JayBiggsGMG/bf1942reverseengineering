/*
 * Program: BF1942_r.exe
 * Function: FUN_00822d50
 * Entry: 00822d50
 * Naming: address-based
 */


void FUN_00822d50(int param_1,undefined4 param_2)

{
  int *in_ECX;
  
  if ((-1 < param_1) && (param_1 < 0x29)) {
    *(undefined4 *)(*in_ECX + param_1 * 4) = param_2;
  }
  return;
}


