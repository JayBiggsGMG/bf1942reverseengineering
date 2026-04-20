/*
 * Program: BF1942_r.exe
 * Function: FUN_0052c7aa
 * Entry: 0052c7aa
 * Naming: address-based
 */


undefined4 FUN_0052c7aa(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    local_14 = **(undefined4 **)(in_ECX + 0x20);
    local_10 = (*(undefined4 **)(in_ECX + 0x20))[1];
    local_c = **(undefined4 **)(in_ECX + 0x24);
    puVar1 = *(undefined4 **)(in_ECX + 0x2c);
    local_8 = (*(undefined4 **)(in_ECX + 0x24))[1];
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    local_20 = *puVar1;
    uStack_1c = puVar1[1];
    uStack_18 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c285d4 + 0xc))(&local_14,&local_c,uVar2,&local_20);
  }
  return 0;
}


