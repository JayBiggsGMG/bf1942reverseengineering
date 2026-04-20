// Original: swd_insertdict
// Cleaned: swd::insertdict
// Address: 0x080F1830


void swd_insertdict(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  
  param_1[0x5a] = param_2;
  param_1[0x59] = *param_1 - param_3;
  if (param_3 != 0) {
    iVar2 = param_1[1];
    do {
      param_3 = param_3 + -1;
      uVar3 = (((uint)*(byte *)((int)param_1 + param_2 + 0x16c) << 5 ^
               (uint)*(byte *)((int)param_1 + param_2 + 0x16d)) << 5 ^
              (uint)*(byte *)((int)param_1 + param_2 + 0x16e)) * 0x9f5f >> 5 & 0x3fff;
      psVar1 = (short *)((int)param_1 + uVar3 * 2 + 0x47168);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)((int)param_1 + param_2 * 2 + 0x1516c) =
           *(undefined2 *)((int)param_1 + uVar3 * 2 + 0xd16c);
      *(short *)((int)param_1 + uVar3 * 2 + 0xd16c) = (short)param_2;
      *(short *)((int)param_1 + param_2 * 2 + 0x2e16a) = (short)iVar2 + 1;
      *(short *)((int)param_1 + (uint)*(ushort *)(param_2 + 0x16c + (int)param_1) * 2 + 0x4f168) =
           (short)param_2;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return;
}

