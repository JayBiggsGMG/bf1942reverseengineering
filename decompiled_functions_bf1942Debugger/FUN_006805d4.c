/*
 * Program: BF1942_r.exe
 * Function: FUN_006805d4
 * Entry: 006805d4
 * Naming: address-based
 */


undefined4 FUN_006805d4(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c67630 + 0x48))(uVar1);
  }
  return 0;
}


