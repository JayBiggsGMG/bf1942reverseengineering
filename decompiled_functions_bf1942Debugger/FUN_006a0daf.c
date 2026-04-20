/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0daf
 * Entry: 006a0daf
 * Naming: address-based
 */


void FUN_006a0daf(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b7a4f8;
  if (in_ECX[0x14] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x14]);
  }
  if ((int *)in_ECX[0x15] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x15] + 4))();
  }
  FUN_00730161();
  return;
}


