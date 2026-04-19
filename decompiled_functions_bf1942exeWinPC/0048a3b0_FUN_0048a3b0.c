// Function: FUN_0048a3b0
// Address: 0048a3b0


int FUN_0048a3b0(int *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  uint3 uVar4;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x38))();
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x34))();
  param_4 = pfVar3[2] - param_4;
  fVar1 = SQRT((pfVar3[1] - param_3) * (pfVar3[1] - param_3) +
               (*pfVar3 - param_2) * (*pfVar3 - param_2) + param_4 * param_4);
  uVar4 = (uint3)(CONCAT22((short)((uint)pfVar3[2] >> 0x10),
                           (ushort)(fVar1 < param_5) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_5)) << 10 |
                           (ushort)(fVar1 == param_5) << 0xe) >> 8);
  if (fVar1 < param_5 != (fVar1 == param_5)) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


