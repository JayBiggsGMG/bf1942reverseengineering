/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042bfee
 * Entry: 0040b2da
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0042bfee(float param_1)

{
  float in_ECX;
  
  thunk_FUN_0042af41();
  thunk_FUN_00427422(_DAT_00c05f38 * param_1);
  *(float *)in_ECX = in_ECX;
  *(float *)((int)in_ECX + 4) = -in_ECX;
  *(float *)((int)in_ECX + 0x10) = in_ECX;
  *(float *)((int)in_ECX + 0x14) = in_ECX;
  return;
}


