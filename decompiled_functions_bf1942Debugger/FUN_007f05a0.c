/*
 * Program: BF1942_r.exe
 * Function: FUN_007f05a0
 * Entry: 007f05a0
 * Naming: address-based
 */


undefined4 FUN_007f05a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    puVar3 = *(undefined4 **)(in_ECX + 0x28);
    local_1c = *puVar3;
    uStack_18 = puVar3[1];
    uStack_14 = puVar3[2];
    puVar3 = *(undefined4 **)(in_ECX + 0x2c);
    local_10 = *puVar3;
    uStack_c = puVar3[1];
    uStack_8 = puVar3[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007f439a(uVar2,uVar1,&local_1c,&local_10);
  }
  return 0;
}


