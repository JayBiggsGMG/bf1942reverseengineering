/*
 * Program: BF1942_r.exe
 * Function: FUN_0043b6c4
 * Entry: 0043b6c4
 * Naming: address-based
 */


undefined4 FUN_0043b6c4(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0077f1c5(uVar1);
  }
  return 0;
}


