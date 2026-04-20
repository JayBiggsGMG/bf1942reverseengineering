/*
 * Program: BF1942_r.exe
 * Function: FUN_0043fa14
 * Entry: 0043fa14
 * Naming: address-based
 */


undefined4 FUN_0043fa14(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0077bdaf(uVar1);
  }
  return 0;
}


