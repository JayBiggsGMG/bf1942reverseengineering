// Original: crypt_seek
// Cleaned: crypt::seek
// Address: 0x08118D00


uint crypt_seek(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = 0;
  uVar7 = 0x8000;
  iVar6 = 1;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  uVar4 = param_2;
  do {
    uVar3 = uVar3 + uVar4 + iVar6;
    uVar4 = uVar4 + iVar6 + uVar3;
    if ((param_3 & uVar7) == 0) {
      iVar1 = *(int *)(param_1 + 0x4c0);
      *(uint *)(param_1 + 0x400 + iVar1 * 4) = uVar4;
      *(uint *)(param_1 + 0x440 + iVar1 * 4) = uVar3;
      *(int *)(param_1 + 0x480 + iVar1 * 4) = iVar6;
      iVar6 = iVar6 * 2;
      *(int *)(param_1 + 0x4c0) = iVar1 + 1;
      uVar4 = uVar4 ^ *(uint *)(param_1 + (uVar4 & 0xff) * 4);
      uVar2 = uVar4 >> 0x18;
      uVar5 = (uVar3 * 0x1000000 | uVar3 >> 8) ^ *(uint *)(param_1 + (uVar3 >> 8 & 0xff) * 4);
      uVar3 = uVar5 >> 8;
      uVar4 = (uVar4 << 8 | uVar2) ^ *(uint *)(param_1 + uVar2 * 4);
      uVar4 = uVar4 << 8 | uVar4 >> 0x18;
      uVar3 = (uVar5 << 0x18 | uVar3) ^ *(uint *)(param_1 + (uVar3 & 0xff) * 4);
    }
    else {
      iVar6 = iVar6 * 2 + 1;
      uVar2 = (uVar4 ^ 0xffffffff) >> 8;
      uVar5 = ((uVar4 ^ 0xffffffff) << 0x18 | uVar2) ^ *(uint *)(param_1 + (uVar2 & 0xff) * 4);
      uVar4 = uVar5 >> 8;
      uVar3 = uVar3 ^ *(uint *)(param_1 + (uVar3 & 0xff) * 4);
      uVar2 = uVar3 >> 0x18;
      uVar4 = (uVar5 << 0x18 | uVar4) ^ *(uint *)(param_1 + (uVar4 & 0xff) * 4);
      uVar3 = (uVar3 << 8 | uVar2) ^ *(uint *)(param_1 + uVar2 * 4);
      uVar3 = uVar3 << 8 | uVar3 >> 0x18;
    }
    uVar7 = (int)uVar7 >> 1;
  } while (uVar7 != 0);
  *(uint *)(param_1 + 0x4c4) = uVar4;
  *(uint *)(param_1 + 0x4d0) = param_2;
  *(uint *)(param_1 + 0x4c8) = uVar3;
  *(int *)(param_1 + 0x4cc) = iVar6;
  return uVar4 ^ uVar3;
}

