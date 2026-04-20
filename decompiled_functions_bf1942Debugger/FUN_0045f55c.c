/*
 * Program: BF1942_r.exe
 * Function: FUN_0045f55c
 * Entry: 0045f55c
 * Naming: address-based
 */


undefined4 * FUN_0045f55c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)thunk_FUN_00438d30();
    uVar2 = (**(code **)(*piVar1 + 0x1cc))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00438d30();
    (**(code **)(*piVar1 + 0x1c8))(uVar2);
  }
  return (undefined4 *)0x0;
}


