/*
 * Program: BF1942_r.exe
 * Function: FUN_00654278
 * Entry: 00654278
 * Naming: address-based
 */


undefined4 * FUN_00654278(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)FUN_0064f3c3();
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_0064f3c3();
    (**(code **)(*piVar1 + 0x1c))(uVar2);
  }
  return (undefined4 *)0x0;
}


