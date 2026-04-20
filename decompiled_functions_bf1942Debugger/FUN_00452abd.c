/*
 * Program: BF1942_r.exe
 * Function: FUN_00452abd
 * Entry: 00452abd
 * Naming: address-based
 */


undefined4 FUN_00452abd(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00438d30(uVar2,uVar3);
    (**(code **)(*piVar1 + 0x194))(uVar2,uVar3);
  }
  return 0;
}


