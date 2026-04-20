// Original: swd_insertdict
// Cleaned: swd::insertdict
// Address: 0x080EB360


void swd_insertdict(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  
  param_1[0x16] = param_2;
  param_1[0x15] = *param_1 - param_3;
  if (param_3 != 0) {
    iVar2 = param_1[1];
    do {
      param_3 = param_3 + -1;
      uVar3 = (((uint)*(byte *)((int)param_1 + param_2 + 0x5c) << 5 ^
               (uint)*(byte *)((int)param_1 + param_2 + 0x5d)) << 5 ^
              (uint)*(byte *)((int)param_1 + param_2 + 0x5e)) * 0x9f5f >> 5 & 0x3fff;
      psVar1 = (short *)((int)param_1 + uVar3 * 2 + 0x1f058);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)((int)param_1 + param_2 * 2 + 0xd05c) =
           *(undefined2 *)((int)param_1 + uVar3 * 2 + 0x505c);
      *(short *)((int)param_1 + uVar3 * 2 + 0x505c) = (short)param_2;
      *(short *)((int)param_1 + param_2 * 2 + 0x1605a) = (short)iVar2 + 1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return;
}

