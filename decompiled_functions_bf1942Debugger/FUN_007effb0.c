/*
 * Program: BF1942_r.exe
 * Function: FUN_007effb0
 * Entry: 007effb0
 * Naming: address-based
 */


undefined4 FUN_007effb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_10 [12];
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    FUN_007f0068(*(undefined4 *)(in_ECX + 0x24));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0080e7b8(uVar1,local_10);
    FUN_007efff5();
  }
  return 0;
}


