// Function: FUN_005831f0
// Address: 005831f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005831f0(float *param_1,undefined4 param_2)

{
  float fVar1;
  bool bVar2;
  float10 fVar3;
  int local_14;
  float local_10;
  float local_c;
  float local_4;
  
  local_14 = 0;
  FUN_00582610(&local_14,1);
  bVar2 = local_14 == 1;
  fVar3 = (float10)FUN_00582bc0(param_2);
  local_10 = (float)((fVar3 + fVar3) - (float10)_DAT_008d1a60);
  fVar3 = (float10)FUN_00582bc0(param_2);
  local_c = (float)((fVar3 + fVar3) - (float10)_DAT_008d1a60);
  fVar3 = (float10)FUN_00582bc0(param_2);
  fVar3 = (fVar3 + fVar3) - (float10)_DAT_008d1a60;
  fVar1 = (float)fVar3;
  fVar3 = (float10)local_c * (float10)local_c +
          (float10)local_10 * (float10)local_10 + fVar3 * (float10)fVar1;
  if ((float10)_DAT_008c53c8 <= fVar3) {
    fVar3 = (float10)_DAT_008c53c8;
  }
  local_4 = (float)SQRT((float10)_DAT_008c53c8 - fVar3);
  if (bVar2) {
    local_4 = -local_4;
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = fVar1;
  param_1[3] = local_4;
  return;
}


