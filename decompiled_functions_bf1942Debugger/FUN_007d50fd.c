/*
 * Program: BF1942_r.exe
 * Function: FUN_007d50fd
 * Entry: 007d50fd
 * Naming: address-based
 */


undefined1 * FUN_007d50fd(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar2 = (**(code **)(*DAT_00d34f40 + 0xa4))(&local_10);
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


