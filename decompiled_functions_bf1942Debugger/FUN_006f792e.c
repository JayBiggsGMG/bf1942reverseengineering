/*
 * Program: BF1942_r.exe
 * Function: FUN_006f792e
 * Entry: 006f792e
 * Naming: address-based
 */


void FUN_006f792e(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 8));
  }
  iVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x14) * *(int *)(in_ECX + 0x10) + 0x10);
  *(int *)(in_ECX + 8) = iVar1;
  *(uint *)(in_ECX + 0xc) = iVar1 + 0xfU & 0xfffffff0;
  return;
}


