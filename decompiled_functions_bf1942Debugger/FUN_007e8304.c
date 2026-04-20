/*
 * Program: BF1942_r.exe
 * Function: FUN_007e8304
 * Entry: 007e8304
 * Naming: address-based
 */


undefined4 * FUN_007e8304(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)FUN_007e811b();
    uVar2 = (**(code **)(*piVar1 + 0x18))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


