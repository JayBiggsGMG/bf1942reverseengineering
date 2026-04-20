/*
 * Program: BF1942_r.exe
 * Function: FUN_00453068
 * Entry: 00453068
 * Naming: address-based
 */


undefined4 FUN_00453068(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00438d30(uVar2);
    (**(code **)(*piVar1 + 0x1a8))(uVar2);
  }
  return 0;
}


