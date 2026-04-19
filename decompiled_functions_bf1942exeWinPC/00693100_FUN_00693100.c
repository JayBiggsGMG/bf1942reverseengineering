// Function: FUN_00693100
// Address: 00693100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * __thiscall FUN_00693100(double *param_1,double *param_2,double param_3)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  
  uVar3 = DAT_00959eb4;
  dVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  if (dVar1 < _DAT_0091c340 != (dVar1 == _DAT_0091c340)) {
    *(undefined4 *)(param_1 + 3) = DAT_00959eb0;
    *(undefined4 *)((int)param_1 + 0x1c) = uVar3;
    uVar3 = DAT_00959e9c;
    *(undefined4 *)param_1 = DAT_00959e98;
    *(undefined4 *)((int)param_1 + 4) = uVar3;
    uVar3 = DAT_00959ea4;
    *(undefined4 *)(param_1 + 1) = DAT_00959ea0;
    *(undefined4 *)((int)param_1 + 0xc) = uVar3;
    uVar3 = DAT_00959eac;
    *(undefined4 *)(param_1 + 2) = DAT_00959ea8;
    *(undefined4 *)((int)param_1 + 0x14) = uVar3;
    return param_1;
  }
  fVar5 = (float10)_DAT_008d1a58;
  fVar4 = (float10)fcos((float10)param_3 * fVar5);
  param_1[3] = (double)fVar4;
  fVar5 = (float10)fsin((float10)param_3 * fVar5);
  if (dVar1 <= _DAT_008d1a60) {
    dVar2 = _DAT_008d1a60 - dVar1;
  }
  else {
    dVar2 = dVar1 - _DAT_008d1a60;
  }
  if (dVar2 < _DAT_0091c340 == (dVar2 == _DAT_0091c340)) {
    fVar5 = fVar5 / SQRT((float10)dVar1);
  }
  *param_1 = (double)(fVar5 * (float10)*param_2);
  param_1[1] = (double)(fVar5 * (float10)param_2[1]);
  param_1[2] = (double)(fVar5 * (float10)param_2[2]);
  return param_1;
}


