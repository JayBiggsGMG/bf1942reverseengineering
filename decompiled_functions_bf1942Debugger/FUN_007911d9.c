/*
 * Program: BF1942_r.exe
 * Function: FUN_007911d9
 * Entry: 007911d9
 * Naming: address-based
 */


undefined4 FUN_007911d9(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_00789bec(uVar1);
  }
  return 0;
}


