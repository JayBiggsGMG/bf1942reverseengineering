/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b5e6
 * Entry: 0056b5e6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056b5e6(float param_1)

{
  float in_ECX;
  
  thunk_FUN_0042af41();
  thunk_FUN_00427422(_DAT_00c3b0d0 * param_1);
  *(float *)((int)in_ECX + 0x14) = in_ECX;
  *(float *)((int)in_ECX + 0x18) = in_ECX;
  *(float *)((int)in_ECX + 0x24) = -in_ECX;
  *(float *)((int)in_ECX + 0x28) = in_ECX;
  return;
}


