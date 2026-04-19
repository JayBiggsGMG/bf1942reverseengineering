// Function: FUN_005fd020
// Address: 005fd020


float __thiscall
FUN_005fd020(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_c [3];
  
  local_c[0] = param_2 - param_5;
  iVar5 = (int)local_c - (int)param_1;
  local_c[1] = param_3 - param_5;
  local_c[2] = param_4 - param_5;
  param_2 = param_2 + param_5;
  param_3 = param_3 + param_5;
  param_4 = param_4 + param_5;
  iVar4 = 0;
  iVar6 = (int)&param_2 - (int)param_1;
  while( true ) {
    fVar1 = *(float *)(iVar5 + (int)param_1);
    fVar2 = param_1[3];
    uVar3 = (undefined2)((uint)param_3 >> 0x10);
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
      return (float)CONCAT22(uVar3,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
    }
    fVar1 = *param_1;
    fVar2 = *(float *)(iVar6 + (int)param_1);
    param_3 = (float)CONCAT22(uVar3,(ushort)(fVar1 < fVar2) << 8 |
                                    (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                    (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) break;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
    if (2 < iVar4) {
      return (float)CONCAT31((int3)((uint)param_3 >> 8),1);
    }
  }
  return param_3;
}


