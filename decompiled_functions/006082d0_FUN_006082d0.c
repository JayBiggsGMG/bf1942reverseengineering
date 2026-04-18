// Function: FUN_006082d0
// Address: 006082d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_006082d0(float *param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined1 uVar4;
  uint uVar5;
  float fVar6;
  float *local_4;
  
  if (*param_1 != 0.0) {
    fVar6 = 0.0;
    fVar3 = DAT_009c94ec;
    if (*param_1 != 0.0) {
      do {
        local_4 = *(float **)((int)param_1[1] + (int)fVar6 * 4);
        if ((local_4[3] != fVar3) &&
           (local_4[3] = fVar3,
           _DAT_009c94f4 * *local_4 + _DAT_009c94f8 * local_4[1] + _DAT_009c94fc * local_4[2] <
           _DAT_008c41ac)) {
          FUN_00748870(&local_4);
          fVar3 = DAT_009c94ec;
        }
        fVar6 = (float)((int)fVar6 + 1);
      } while ((uint)fVar6 < (uint)*param_1);
    }
    return 1;
  }
  uVar4 = 0;
  uVar2 = 1;
  if ((*DAT_009c94e4 - param_1[2]) * param_1[5] +
      (DAT_009c94e4[1] - param_1[3]) * param_1[6] + (DAT_009c94e4[2] - param_1[4]) * param_1[7] <
      _DAT_008c41ac) {
    uVar2 = 2;
  }
  uVar1 = 1;
  if ((*DAT_009c94e0 - param_1[2]) * param_1[5] +
      (DAT_009c94e0[1] - param_1[3]) * param_1[6] + (DAT_009c94e0[2] - param_1[4]) * param_1[7] <
      _DAT_008c41ac) {
    uVar1 = 2;
  }
  uVar5 = 3;
  if (uVar2 == uVar1) {
    uVar5 = uVar2;
  }
  local_4 = param_1;
  if (((uVar5 & 1) != 0) && (param_1[8] != 0.0)) {
    uVar4 = FUN_006082d0();
  }
  if (((uVar5 & 2) != 0) && (param_1[9] != 0.0)) {
    uVar4 = FUN_006082d0();
  }
  return uVar4;
}


