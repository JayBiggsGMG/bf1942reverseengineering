/*
 * Program: BF1942_r.exe
 * Function: FUN_0085cf1c
 * Entry: 0085cf1c
 * Naming: address-based
 */


void FUN_0085cf1c(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab08c;
  if (in_ECX[5] != 0) {
    thunk_FUN_00494f3a(in_ECX[5]);
  }
  *in_ECX = &PTR_LAB_00baad50;
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x18);
  }
  return;
}


