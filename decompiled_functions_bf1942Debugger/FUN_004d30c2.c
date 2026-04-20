/*
 * Program: BF1942_r.exe
 * Function: FUN_004d30c2
 * Entry: 004d30c2
 * Naming: address-based
 */


void FUN_004d30c2(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint *in_EDX;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(in_ECX + 0x4cc);
  puVar1 = in_EDX + param_1;
  param_1 = *(int *)(in_ECX + 0x4c0);
  uVar7 = *(uint *)(in_ECX + 0x4c8);
  uVar2 = *(uint *)(in_ECX + 0x4c4);
  while (in_EDX < puVar1) {
    if (uVar6 < 0x10000) {
      puVar3 = (uint *)(in_ECX + 0x440 + param_1 * 4);
      do {
        uVar7 = uVar7 + uVar2 + uVar6;
        uVar2 = uVar2 + uVar6 + uVar7;
        puVar3[-0x10] = uVar2;
        *puVar3 = uVar7;
        puVar3[0x10] = uVar6;
        uVar2 = uVar2 ^ *(uint *)(in_ECX + (uVar2 & 0xff) * 4);
        uVar7 = (uVar7 * 0x1000000 | uVar7 >> 8) ^ *(uint *)(in_ECX + (uVar7 >> 8 & 0xff) * 4);
        param_1 = param_1 + 1;
        puVar3 = puVar3 + 1;
        uVar4 = uVar7 >> 8;
        uVar5 = uVar2 >> 0x18;
        uVar2 = (uVar5 | uVar2 << 8) ^ *(uint *)(in_ECX + uVar5 * 4);
        uVar7 = (uVar7 << 0x18 | uVar4) ^ *(uint *)(in_ECX + (uVar4 & 0xff) * 4);
        uVar6 = uVar6 * 2;
        uVar2 = uVar2 >> 0x18 | uVar2 << 8;
      } while (uVar6 < 0x10000);
    }
    param_1 = param_1 + -1;
    *in_EDX = uVar7 ^ uVar2;
    if (param_1 < 0) {
      param_1 = 0;
    }
    uVar6 = *(uint *)(in_ECX + 0x440 + param_1 * 4);
    uVar7 = ~*(uint *)(in_ECX + 0x400 + param_1 * 4);
    uVar2 = uVar7 >> 8;
    uVar2 = (uVar7 << 0x18 | uVar2) ^ *(uint *)(in_ECX + (uVar2 & 0xff) * 4);
    uVar6 = uVar6 ^ *(uint *)(in_ECX + (uVar6 & 0xff) * 4);
    uVar4 = uVar2 >> 8;
    uVar7 = uVar6 >> 0x18;
    uVar2 = (uVar2 << 0x18 | uVar4) ^ *(uint *)(in_ECX + (uVar4 & 0xff) * 4);
    uVar7 = (uVar7 | uVar6 << 8) ^ *(uint *)(in_ECX + uVar7 * 4);
    uVar6 = *(int *)(in_ECX + 0x480 + param_1 * 4) * 2 + 1;
    uVar7 = uVar7 >> 0x18 | uVar7 << 8;
    in_EDX = in_EDX + 1;
  }
  *(uint *)(in_ECX + 0x4c8) = uVar7;
  *(uint *)(in_ECX + 0x4cc) = uVar6;
  *(int *)(in_ECX + 0x4c0) = param_1;
  *(uint *)(in_ECX + 0x4c4) = uVar2;
  return;
}


