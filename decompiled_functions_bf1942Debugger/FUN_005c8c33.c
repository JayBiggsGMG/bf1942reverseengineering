/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8c33
 * Entry: 005c8c33
 * Naming: address-based
 */


void FUN_005c8c33(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


