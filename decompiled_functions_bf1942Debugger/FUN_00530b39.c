/*
 * Program: BF1942_r.exe
 * Function: FUN_00530b39
 * Entry: 00530b39
 * Naming: address-based
 */


undefined4 * FUN_00530b39(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x50))();
    uVar2 = (**(code **)(*piVar1 + 0x38))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x50))();
    (**(code **)(*piVar1 + 0x3c))(uVar2,0xffffffff);
  }
  return (undefined4 *)0x0;
}


