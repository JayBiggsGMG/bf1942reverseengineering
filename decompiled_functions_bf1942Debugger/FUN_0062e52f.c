/*
 * Program: BF1942_r.exe
 * Function: FUN_0062e52f
 * Entry: 0062e52f
 * Naming: address-based
 */


undefined1 * FUN_0062e52f(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = (**(code **)(*DAT_00c549c8 + 0x58))();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c549c8 + 0x54))(uVar1);
  }
  return (undefined1 *)0x0;
}


