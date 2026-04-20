/*
 * Program: BF1942_r.exe
 * Function: FUN_0044d3de
 * Entry: 0044d3de
 * Naming: address-based
 */


undefined4 FUN_0044d3de(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)thunk_FUN_00433102();
    (**(code **)(*piVar2 + 0x14c))(uVar1);
  }
  return 0;
}


