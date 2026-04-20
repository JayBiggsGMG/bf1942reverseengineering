/*
 * Program: BF1942_r.exe
 * Function: FUN_00432b1d
 * Entry: 00432b1d
 * Naming: address-based
 */


undefined4 FUN_00432b1d(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c285d4 + 0x28))();
    DAT_00c3b124 = uVar1;
  }
  return 0;
}


