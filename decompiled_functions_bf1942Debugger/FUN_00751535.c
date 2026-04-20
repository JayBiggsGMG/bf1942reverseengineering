/*
 * Program: BF1942_r.exe
 * Function: FUN_00751535
 * Entry: 00751535
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00751535(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  
  *in_ECX = &PTR_LAB_00b88fcc;
  thunk_FUN_0042af41();
  fVar1 = (float10)FUN_005687fa();
  in_ECX[1] = (float)(fVar1 * (float10)_DAT_00d06330);
  fVar1 = (float10)FUN_005687fa();
  in_ECX[2] = (float)(fVar1 * (float10)_DAT_00d06330);
  fVar1 = (float10)FUN_005687fa();
  in_ECX[3] = (float)(fVar1 * (float10)0.4 + (float10)1.0);
  return;
}


