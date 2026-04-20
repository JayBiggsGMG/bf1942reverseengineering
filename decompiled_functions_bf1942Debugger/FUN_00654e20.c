/*
 * Program: BF1942_r.exe
 * Function: FUN_00654e20
 * Entry: 00654e20
 * Naming: address-based
 */


undefined4 * FUN_00654e20(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)FUN_0064f41c();
    uVar2 = (**(code **)(*piVar1 + 0x24))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


