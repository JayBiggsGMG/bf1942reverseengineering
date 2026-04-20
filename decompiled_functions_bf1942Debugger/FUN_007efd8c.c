/*
 * Program: BF1942_r.exe
 * Function: FUN_007efd8c
 * Entry: 007efd8c
 * Naming: address-based
 */


undefined4 * FUN_007efd8c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)FUN_007c41b5();
    uVar2 = (**(code **)(*piVar1 + 0x24))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_007c41b5();
    (**(code **)(*piVar1 + 0x20))(uVar2);
  }
  return (undefined4 *)0x0;
}


