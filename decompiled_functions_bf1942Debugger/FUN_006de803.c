/*
 * Program: BF1942_r.exe
 * Function: FUN_006de803
 * Entry: 006de803
 * Naming: address-based
 */


void FUN_006de803(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x2c));
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x18));
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}


