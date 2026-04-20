/*
 * Program: BF1942_r.exe
 * Function: FUN_007ddb4d
 * Entry: 007ddb4d
 * Naming: address-based
 */


undefined4 FUN_007ddb4d(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00d34f48 + 0xa4))(uVar1);
  }
  return 0;
}


