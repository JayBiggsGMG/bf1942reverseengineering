/*
 * Program: BF1942_r.exe
 * Function: FUN_007d18fb
 * Entry: 007d18fb
 * Naming: address-based
 */


undefined4 FUN_007d18fb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 5) {
    puVar4 = *(undefined4 **)(in_ECX + 0x2c);
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    local_28 = *puVar4;
    local_10 = 0;
    uStack_24 = puVar4[1];
    local_c = 0;
    uStack_20 = puVar4[2];
    local_8 = 0;
    puVar4 = *(undefined4 **)(in_ECX + 0x30);
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    local_1c = *puVar4;
    uStack_18 = puVar4[1];
    uStack_14 = puVar4[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
    puVar4 = &local_28;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 6) {
      return 0;
    }
    puVar4 = *(undefined4 **)(in_ECX + 0x2c);
    local_10 = *puVar4;
    local_c = puVar4[1];
    local_8 = puVar4[2];
    puVar4 = *(undefined4 **)(in_ECX + 0x30);
    local_1c = *puVar4;
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uStack_18 = puVar4[1];
    uStack_14 = puVar4[2];
    puVar4 = *(undefined4 **)(in_ECX + 0x34);
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = *puVar4;
    local_28 = uVar5;
    uVar6 = puVar4[1];
    uStack_24 = uVar6;
    uVar7 = puVar4[2];
    uStack_20 = uVar7;
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    puVar4 = &local_10;
  }
  FUN_0081459d(uVar2,uVar1,uVar3,*puVar4,puVar4[1],puVar4[2],local_1c,uStack_18,uStack_14,uVar5,
               uVar6,uVar7);
  return 0;
}


