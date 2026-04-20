/*
 * Program: BF1942_r.exe
 * Function: FUN_00532514
 * Entry: 00532514
 * Naming: address-based
 */


undefined4 * FUN_00532514(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    (**(code **)(*DAT_00c285d4 + 0x58))();
    puVar1 = (undefined4 *)FUN_00532596(&local_10);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar2 = *(undefined4 **)(in_ECX + 0x20);
      local_10 = *puVar2;
      uStack_c = puVar2[1];
      uStack_8 = puVar2[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      (**(code **)(*DAT_00c285d4 + 0x58))();
      FUN_005325ca(&local_10);
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


