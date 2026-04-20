/*
 * Program: BF1942_r.exe
 * Function: FUN_00691df5
 * Entry: 00691df5
 * Naming: address-based
 */


void FUN_00691df5(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b79338;
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 4))();
  }
  uVar1 = DAT_00c4ff18;
  if (in_ECX[7] != 0) {
    DAT_00c4ff18 = 0;
    thunk_FUN_00494f9e(in_ECX[7]);
  }
  DAT_00c4ff18 = uVar1;
  return;
}


