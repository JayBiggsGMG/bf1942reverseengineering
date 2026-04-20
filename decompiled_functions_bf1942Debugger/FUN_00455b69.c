/*
 * Program: BF1942_r.exe
 * Function: FUN_00455b69
 * Entry: 00455b69
 * Naming: address-based
 */


undefined4 FUN_00455b69(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)thunk_FUN_004379af();
    (**(code **)(*piVar2 + 0x34))(uVar1);
  }
  return 0;
}


