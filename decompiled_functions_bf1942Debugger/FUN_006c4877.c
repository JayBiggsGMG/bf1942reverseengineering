/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4877
 * Entry: 006c4877
 * Naming: address-based
 */


void FUN_006c4877(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7d270;
  if ((int *)in_ECX[2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[2] + 0x20))(1);
  }
  if (in_ECX[8] != 0) {
    thunk_FUN_00494f9e(in_ECX[8]);
  }
  if (in_ECX[9] != 0) {
    thunk_FUN_00494f9e(in_ECX[9]);
  }
  return;
}


