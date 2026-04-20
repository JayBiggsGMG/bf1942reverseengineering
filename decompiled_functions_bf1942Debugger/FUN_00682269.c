/*
 * Program: BF1942_r.exe
 * Function: FUN_00682269
 * Entry: 00682269
 * Naming: address-based
 */


undefined4 * FUN_00682269(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0068c8e2();
    puVar1 = (undefined4 *)FUN_0068b9af();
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
      puVar2 = &local_10;
      FUN_0068c8e2(puVar2);
      FUN_0068d142(puVar2);
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


