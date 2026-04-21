// Original: MD5Update
// Cleaned: MD5Update
// Address: 0x08113270


void MD5Update(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x10) + param_3 * 8;
  uVar3 = *(uint *)(param_1 + 0x10) >> 3 & 0x3f;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < param_3 * 8) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar1 = -uVar3;
  uVar2 = uVar1 + 0x40;
  if (uVar2 <= param_3) {
    MD5_memcpy(uVar3 + 0x18 + param_1,param_2,uVar2,uVar2);
    MD5Transform(param_1,param_1 + 0x18);
    while (uVar3 = uVar2, uVar1 = uVar1 + 0x7f, uVar1 < param_3) {
      MD5Transform(param_1,param_2 + uVar3,uVar1,uVar1);
      uVar2 = uVar3 + 0x40;
      uVar1 = uVar3;
    }
  }
  MD5_memcpy();
  return;
}

