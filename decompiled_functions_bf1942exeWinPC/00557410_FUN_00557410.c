// Function: FUN_00557410
// Address: 00557410


uint __thiscall FUN_00557410(int param_1,float param_2,uint *param_3,uint *param_4)

{
  float fVar1;
  bool bVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  
  if (*(uint *)(param_1 + 0x24) < 2) {
    return in_EAX & 0xffffff00;
  }
  uVar4 = *(uint *)(param_1 + 0x2c);
  fVar1 = *(float *)(uVar4 * 0x90 + 4 + *(int *)(param_1 + 0x58));
  uVar3 = CONCAT22((short)(uVar4 * 0x90 >> 0x10),
                   (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                   (ushort)(fVar1 == param_2) << 0xe);
  if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
    *param_3 = uVar4;
    *param_4 = uVar4;
    uVar3 = *(uint *)(param_1 + 0x24);
    uVar4 = 1;
    if (1 < uVar3) {
      do {
        uVar3 = *(int *)(param_1 + 0x2c) + uVar4 & 0xf;
        *param_4 = uVar3;
        bVar2 = *(float *)(uVar3 * 0x90 + 4 + *(int *)(param_1 + 0x58)) < param_2;
        if (!bVar2) {
          return CONCAT31((uint3)bVar2,1);
        }
        *param_3 = uVar3;
        uVar3 = *(uint *)(param_1 + 0x24);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
  }
  return uVar3 & 0xffffff00;
}


