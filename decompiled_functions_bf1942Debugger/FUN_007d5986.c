/*
 * Program: BF1942_r.exe
 * Function: FUN_007d5986
 * Entry: 007d5986
 * Naming: address-based
 */


undefined1 * FUN_007d5986(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = (**(code **)(*DAT_00d34f44 + 0xb8))();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00d34f44 + 0xb4))(uVar1);
  }
  return (undefined1 *)0x0;
}


