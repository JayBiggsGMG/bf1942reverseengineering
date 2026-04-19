// Function: FUN_00582f30
// Address: 00582f30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00582f30(float *param_1,undefined4 param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 in_EAX;
  uint3 uVar5;
  int iVar4;
  float10 fVar6;
  
  pfVar2 = param_1;
  if (((ABS(*param_1) <= (float)_DAT_008d1a60) && (ABS(param_1[1]) <= (float)_DAT_008d1a60)) &&
     (ABS(param_1[2]) <= (float)_DAT_008d1a60)) {
    fVar1 = param_1[3];
    uVar5 = (uint3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             (ushort)(fVar1 < _DAT_008c41ac) << 8 |
                             (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                             (ushort)(fVar1 == _DAT_008c41ac) << 0xe) >> 8);
    if (fVar1 < _DAT_008c41ac) {
      iVar4 = CONCAT31(uVar5,1);
    }
    else {
      iVar4 = (uint)uVar5 << 8;
    }
    FUN_00582ab0(iVar4);
    uVar3 = param_2;
    FUN_00582ec0(*pfVar2,param_2);
    FUN_00582ec0(pfVar2[1],uVar3);
    FUN_00582ec0(pfVar2[2],uVar3);
    return;
  }
  param_1 = (float *)(uint)(param_1[3] < _DAT_008c41ac);
  fVar6 = (float10)FUN_00582700(&param_1,1);
  uVar3 = param_2;
  param_1 = (float *)(float)((float10)_DAT_008c53c8 / fVar6);
  FUN_00582ec0((float)param_1 * *pfVar2,param_2);
  FUN_00582ec0((float)param_1 * pfVar2[1],uVar3);
  FUN_00582ec0((float)param_1 * pfVar2[2],uVar3);
  return;
}


