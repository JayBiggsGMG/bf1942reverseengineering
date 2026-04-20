/*
 * Program: BF1942_r.exe
 * Function: FUN_004f8684
 * Entry: 004f8684
 * Naming: address-based
 */


undefined4 * FUN_004f8684(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined4 *)(**(code **)(*DAT_00c25a68 + 0x14))();
    *(undefined4 *)(in_ECX + 0xa4) = *puVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    puVar2 = (undefined4 *)(**(code **)(*DAT_00c25a68 + 0x14))();
    *puVar2 = uVar1;
  }
  return (undefined4 *)0x0;
}


