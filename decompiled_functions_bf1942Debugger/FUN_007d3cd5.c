/*
 * Program: BF1942_r.exe
 * Function: FUN_007d3cd5
 * Entry: 007d3cd5
 * Naming: address-based
 */


undefined1 * FUN_007d3cd5(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = (**(code **)(*DAT_00d34a3c + 0x48))();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00d34a3c + 0x44))(uVar1);
  }
  return (undefined1 *)0x0;
}


