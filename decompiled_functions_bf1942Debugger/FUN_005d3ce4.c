/*
 * Program: BF1942_r.exe
 * Function: FUN_005d3ce4
 * Entry: 005d3ce4
 * Naming: address-based
 */


uint FUN_005d3ce4(float param_1,int *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  float fVar1;
  uint *puVar2;
  uint in_EAX;
  int in_ECX;
  uint uVar3;
  
  puVar2 = param_3;
  if (3 < *(uint *)(in_ECX + 0x24)) {
    uVar3 = *(uint *)(in_ECX + 0x2c);
    fVar1 = *(float *)(uVar3 * 0x88 + 4 + *(int *)(in_ECX + 0x4c));
    in_EAX = CONCAT22((short)(uVar3 * 0x88 >> 0x10),
                      (ushort)(fVar1 < param_1) << 8 | (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                      (ushort)(fVar1 == param_1) << 0xe);
    if (fVar1 < param_1 || (fVar1 == param_1) != 0) {
      *param_3 = uVar3;
      *param_4 = uVar3;
      param_3 = (uint *)0x1;
      in_EAX = 0;
      if (1 < *(uint *)(in_ECX + 0x24)) {
        do {
          uVar3 = *(int *)(in_ECX + 0x2c) + (int)param_3 & 0xf;
          *param_4 = uVar3;
          fVar1 = *(float *)(uVar3 * 0x88 + 4 + *(int *)(in_ECX + 0x4c));
          in_EAX = (uint)(ushort)((ushort)(fVar1 < param_1) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                                 (ushort)(fVar1 == param_1) << 0xe);
          if (fVar1 >= param_1) {
            if ((uVar3 != *(uint *)(in_ECX + 0x28)) &&
               (uVar3 = *puVar2, uVar3 != *(uint *)(in_ECX + 0x2c))) {
              if ((int)(uVar3 - 1) < 0) {
                *param_2 = 0xf;
              }
              else {
                *param_2 = uVar3 - 1;
              }
              *param_5 = *param_4 + 1 & 0xf;
              return 1;
            }
            break;
          }
          param_3 = (uint *)((int)param_3 + 1);
          *puVar2 = uVar3;
          in_EAX = (uint)param_3;
        } while (param_3 < *(uint *)(in_ECX + 0x24));
      }
    }
  }
  return in_EAX & 0xffffff00;
}


