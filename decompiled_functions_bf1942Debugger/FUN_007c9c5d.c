/*
 * Program: BF1942_r.exe
 * Function: FUN_007c9c5d
 * Entry: 007c9c5d
 * Naming: address-based
 */


undefined4 FUN_007c9c5d(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00d23878 + 0x50))(uVar1);
  }
  return 0;
}


