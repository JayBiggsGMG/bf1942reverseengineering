/*
 * Program: BF1942_r.exe
 * Function: FUN_00866246
 * Entry: 00866246
 * Naming: address-based
 */


void FUN_00866246(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab358;
  if (in_ECX[3] != 0) {
    thunk_FUN_00494f3a(in_ECX[3]);
  }
  *in_ECX = &PTR_LAB_00baad50;
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x10);
  }
  return;
}


