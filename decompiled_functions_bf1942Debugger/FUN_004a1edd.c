/*
 * Program: BF1942_r.exe
 * Function: FUN_004a1edd
 * Entry: 004a1edd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a1edd(float param_1)

{
  float in_ECX;
  
  thunk_FUN_0042af41();
  thunk_FUN_00427422(_DAT_00c1f650 * param_1);
  *(float *)in_ECX = in_ECX;
  *(float *)((int)in_ECX + 8) = -in_ECX;
  *(float *)((int)in_ECX + 0x20) = in_ECX;
  *(float *)((int)in_ECX + 0x28) = in_ECX;
  return;
}


