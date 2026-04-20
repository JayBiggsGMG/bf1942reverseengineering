/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f0ff
 * Entry: 0069f0ff
 * Naming: address-based
 */


void FUN_0069f0ff(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    FUN_0069f0ff();
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    FUN_0069f0ff();
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return;
}


