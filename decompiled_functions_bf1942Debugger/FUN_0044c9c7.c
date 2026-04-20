/*
 * Program: BF1942_r.exe
 * Function: FUN_0044c9c7
 * Entry: 0044c9c7
 * Naming: address-based
 */


undefined4 FUN_0044c9c7(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00471017(uVar1,uVar2);
  }
  return 0;
}


