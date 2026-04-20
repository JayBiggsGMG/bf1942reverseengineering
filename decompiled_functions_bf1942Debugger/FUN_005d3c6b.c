/*
 * Program: BF1942_r.exe
 * Function: FUN_005d3c6b
 * Entry: 005d3c6b
 * Naming: address-based
 */


uint FUN_005d3c6b(float param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  uint *in_EAX;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  
  if (1 < *(uint *)(in_ECX + 0x24)) {
    uVar2 = *(uint *)(in_ECX + 0x2c);
    fVar1 = *(float *)(uVar2 * 0x88 + 4 + *(int *)(in_ECX + 0x4c));
    in_EAX = (uint *)CONCAT22((short)(uVar2 * 0x88 >> 0x10),
                              (ushort)(fVar1 < param_1) << 8 |
                              (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                              (ushort)(fVar1 == param_1) << 0xe);
    if (fVar1 < param_1 || (fVar1 == param_1) != 0) {
      *param_2 = uVar2;
      uVar3 = 1;
      *param_3 = uVar2;
      in_EAX = param_3;
      if (1 < *(uint *)(in_ECX + 0x24)) {
        do {
          uVar2 = *(int *)(in_ECX + 0x2c) + uVar3 & 0xf;
          *param_3 = uVar2;
          fVar1 = *(float *)(uVar2 * 0x88 + 4 + *(int *)(in_ECX + 0x4c));
          uVar4 = (ushort)(fVar1 < param_1) << 8 | (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                  (ushort)(fVar1 == param_1) << 0xe;
          in_EAX = (uint *)(uint)uVar4;
          if (fVar1 >= param_1) {
            return CONCAT31((uint3)(byte)(uVar4 >> 8),1);
          }
          uVar3 = uVar3 + 1;
          *param_2 = uVar2;
        } while (uVar3 < *(uint *)(in_ECX + 0x24));
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


