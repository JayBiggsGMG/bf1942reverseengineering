/*
 * Program: BF1942_r.exe
 * Function: FUN_0067fb03
 * Entry: 0067fb03
 * Naming: address-based
 */


undefined4 FUN_0067fb03(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c67630 + 0x14))(uVar1);
  }
  return 0;
}


