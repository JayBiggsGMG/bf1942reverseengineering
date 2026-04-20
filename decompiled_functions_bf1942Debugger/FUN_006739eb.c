/*
 * Program: BF1942_r.exe
 * Function: FUN_006739eb
 * Entry: 006739eb
 * Naming: address-based
 */


undefined4 * FUN_006739eb(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar2 = *(undefined4 **)(in_ECX + 0x20);
    local_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar1 = (undefined4 *)FUN_00688865(local_1c,&local_10);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


