// Original: crypt_encrypt
// Cleaned: crypt::encrypt
// Address: 0x08118DD0


uint * crypt_encrypt(int param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = param_2 + param_3;
  uVar7 = *(uint *)(param_1 + 0x4c0);
  uVar6 = *(uint *)(param_1 + 0x4c4);
  uVar3 = *(uint *)(param_1 + 0x4c8);
  uVar2 = *(uint *)(param_1 + 0x4cc);
  for (; param_2 < puVar1; param_2 = param_2 + 1) {
    for (; uVar2 < 0x10000; uVar2 = uVar2 * 2) {
      *(uint *)(param_1 + 0x480 + uVar7 * 4) = uVar2;
      uVar3 = uVar3 + uVar6 + uVar2;
      uVar5 = uVar6 + uVar2 + uVar3;
      *(uint *)(param_1 + 0x440 + uVar7 * 4) = uVar3;
      *(uint *)(param_1 + 0x400 + uVar7 * 4) = uVar5;
      uVar5 = uVar5 ^ *(uint *)(param_1 + (uVar5 & 0xff) * 4);
      uVar6 = uVar5 >> 0x18;
      uVar4 = (uVar3 * 0x1000000 | uVar3 >> 8) ^ *(uint *)(param_1 + (uVar3 >> 8 & 0xff) * 4);
      uVar7 = uVar7 + 1;
      uVar3 = uVar4 >> 8;
      uVar6 = (uVar5 << 8 | uVar6) ^ *(uint *)(param_1 + uVar6 * 4);
      uVar6 = uVar6 << 8 | uVar6 >> 0x18;
      uVar3 = (uVar4 << 0x18 | uVar3) ^ *(uint *)(param_1 + (uVar3 & 0xff) * 4);
    }
    *param_2 = uVar6 ^ uVar3;
    uVar7 = uVar7 - 1 & 0xffffffffU - ((int)(uVar7 - 1) >> 0x1f);
    uVar3 = *(uint *)(param_1 + 0x440 + uVar7 * 4);
    uVar4 = *(uint *)(param_1 + 0x400 + uVar7 * 4) ^ 0xffffffff;
    uVar6 = uVar4 >> 8;
    uVar2 = *(int *)(param_1 + 0x480 + uVar7 * 4) * 2 + 1;
    uVar5 = (uVar4 << 0x18 | uVar6) ^ *(uint *)(param_1 + (uVar6 & 0xff) * 4);
    uVar6 = uVar5 >> 8;
    uVar3 = uVar3 ^ *(uint *)(param_1 + (uVar3 & 0xff) * 4);
    uVar4 = uVar3 >> 0x18;
    uVar6 = (uVar5 << 0x18 | uVar6) ^ *(uint *)(param_1 + (uVar6 & 0xff) * 4);
    uVar3 = (uVar3 << 8 | uVar4) ^ *(uint *)(param_1 + uVar4 * 4);
    uVar3 = uVar3 << 8 | uVar3 >> 0x18;
  }
  *(uint *)(param_1 + 0x4c0) = uVar7;
  *(uint *)(param_1 + 0x4c4) = uVar6;
  *(uint *)(param_1 + 0x4c8) = uVar3;
  *(uint *)(param_1 + 0x4cc) = uVar2;
  return puVar1;
}

