/*
 * Program: BF1942_r.exe
 * Function: FUN_0078faf9
 * Entry: 0078faf9
 * Naming: address-based
 */


undefined4 FUN_0078faf9(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007aa513(uVar1);
  }
  return 0;
}


