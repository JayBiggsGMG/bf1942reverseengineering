/*
 * Program: BF1942_r.exe
 * Function: FUN_004358d4
 * Entry: 004358d4
 * Naming: address-based
 */


undefined4 FUN_004358d4(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(*(int *)(DAT_00c1c248 + 0x128) + 0xa8) = uVar1;
  }
  return 0;
}


