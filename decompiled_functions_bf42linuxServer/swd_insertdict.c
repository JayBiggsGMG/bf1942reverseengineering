// Original: swd_insertdict
// Cleaned: swd::insertdict
// Address: 0x080E6CC0


void swd_insertdict(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  param_1[0x16] = param_2;
  param_1[0x15] = *param_1 - param_3;
  if (param_3 != 0) {
    iVar1 = param_1[1];
    do {
      param_3 = param_3 + -1;
      uVar3 = (((uint)*(byte *)((int)param_1 + param_2 + 0x5c) << 5 ^
               (uint)*(byte *)((int)param_1 + param_2 + 0x5d)) << 5 ^
              (uint)*(byte *)((int)param_1 + param_2 + 0x5e)) * 0x9f5f >> 5 & 0x3fff;
      iVar2 = param_1[uVar3 + 0x4417];
      param_1[uVar3 + 0x4417] = param_2;
      param_1[param_2 + 0x8417] = iVar2;
      param_1[param_2 + 0x18c16] = iVar1 + 1;
      param_2 = param_2 + 1;
      param_1[uVar3 + 0x29415] = param_1[uVar3 + 0x29415] + 1;
    } while (param_3 != 0);
  }
  return;
}

