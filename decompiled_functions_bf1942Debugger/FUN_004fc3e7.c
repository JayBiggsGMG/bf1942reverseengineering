/*
 * Program: BF1942_r.exe
 * Function: FUN_004fc3e7
 * Entry: 004fc3e7
 * Naming: address-based
 */


undefined4 * FUN_004fc3e7(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      FUN_004d4d0e();
      puVar2 = (undefined4 *)FUN_004d780f();
      if (*(char *)((int)puVar2 + 0x2d) == '\x01') {
        *puVar2 = uVar1;
      }
    }
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  FUN_004d4d0e();
  puVar2 = (undefined4 *)FUN_004d780f();
  *(undefined4 *)(in_ECX + 0xa4) = *puVar2;
  return (undefined4 *)(in_ECX + 0xa4);
}


