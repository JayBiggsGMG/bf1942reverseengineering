// Function: FUN_00482c20
// Address: 00482c20


void __fastcall FUN_00482c20(int param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = *(uint *)(param_1 + 0x4cc);
  iVar3 = *(int *)(param_1 + 0x4c0);
  uVar6 = *(uint *)(param_1 + 0x4c8);
  puVar1 = param_2 + param_3;
  uVar2 = *(uint *)(param_1 + 0x4c4);
  while (param_2 < puVar1) {
    if (uVar4 < 0x10000) {
      puVar5 = (uint *)(param_1 + 0x440 + iVar3 * 4);
      do {
        uVar6 = uVar6 + uVar2 + uVar4;
        uVar2 = uVar2 + uVar4 + uVar6;
        *puVar5 = uVar6;
        puVar5[-0x10] = uVar2;
        puVar5[0x10] = uVar4;
        uVar2 = uVar2 ^ *(uint *)(param_1 + (uVar2 & 0xff) * 4);
        uVar6 = (uVar6 * 0x1000000 | uVar6 >> 8) ^ *(uint *)(param_1 + (uVar6 >> 8 & 0xff) * 4);
        uVar4 = uVar4 * 2;
        uVar7 = uVar6 >> 8;
        uVar8 = uVar2 >> 0x18;
        uVar2 = (uVar8 | uVar2 << 8) ^ *(uint *)(param_1 + uVar8 * 4);
        uVar6 = (uVar6 << 0x18 | uVar7) ^ *(uint *)(param_1 + (uVar7 & 0xff) * 4);
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 >> 0x18 | uVar2 << 8;
      } while (uVar4 < 0x10000);
    }
    *param_2 = uVar6 ^ uVar2;
    param_2 = param_2 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    uVar4 = *(uint *)(param_1 + 0x440 + iVar3 * 4);
    uVar6 = ~*(uint *)(param_1 + 0x400 + iVar3 * 4);
    uVar2 = uVar6 >> 8;
    uVar6 = (uVar6 << 0x18 | uVar2) ^ *(uint *)(param_1 + (uVar2 & 0xff) * 4);
    uVar2 = uVar6 >> 8;
    uVar4 = uVar4 ^ *(uint *)(param_1 + (uVar4 & 0xff) * 4);
    uVar7 = uVar4 >> 0x18;
    uVar2 = (uVar6 << 0x18 | uVar2) ^ *(uint *)(param_1 + (uVar2 & 0xff) * 4);
    uVar4 = (uVar7 | uVar4 << 8) ^ *(uint *)(param_1 + uVar7 * 4);
    uVar6 = uVar4 >> 0x18 | uVar4 << 8;
    uVar4 = *(int *)(param_1 + 0x480 + iVar3 * 4) * 2 + 1;
  }
  *(uint *)(param_1 + 0x4c8) = uVar6;
  *(uint *)(param_1 + 0x4cc) = uVar4;
  *(int *)(param_1 + 0x4c0) = iVar3;
  *(uint *)(param_1 + 0x4c4) = uVar2;
  return;
}


