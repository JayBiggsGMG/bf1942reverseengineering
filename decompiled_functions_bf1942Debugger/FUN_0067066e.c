/*
 * Program: BF1942_r.exe
 * Function: FUN_0067066e
 * Entry: 0067066e
 * Naming: address-based
 */


undefined4 * FUN_0067066e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar1 = (undefined4 *)FUN_00670753(&local_14);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
    *(undefined4 *)(in_ECX + 0xb0) = puVar1[3];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar2 = *(undefined4 **)(in_ECX + 0x20);
      local_14 = *puVar2;
      uStack_10 = puVar2[1];
      uStack_c = puVar2[2];
      uStack_8 = puVar2[3];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      FUN_006706fc(&local_14);
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


