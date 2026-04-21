// Function: FUN_00658fc0
// Address: 00658fc0


uint __thiscall FUN_00658fc0(float *param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float local_14;
  uint local_c;
  uint local_4;
  
  local_c = FUN_00658f20(*param_2,param_2[2]);
  local_4 = FUN_00658f20(*param_3,param_3[2]);
  while ((local_c != 0 || (local_4 != 0))) {
    if ((local_c & local_4) != 0) {
      return local_4 & 0xffffff00;
    }
    uVar3 = local_4;
    if (local_c != 0) {
      uVar3 = local_c;
    }
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 8) == 0) {
        if ((uVar3 & 4) == 0) {
          pfVar7 = (float *)FUN_0040caf0(2);
          pfVar6 = (float *)FUN_0040caf0(2);
          pfVar5 = (float *)FUN_0040caf0(0);
          pfVar4 = (float *)FUN_0040caf0(0);
          fVar2 = *pfVar7 - *pfVar6;
          local_14 = *param_1;
          fVar1 = *param_1;
        }
        else {
          pfVar7 = (float *)FUN_0040caf0(2);
          pfVar6 = (float *)FUN_0040caf0(2);
          pfVar5 = (float *)FUN_0040caf0(0);
          pfVar4 = (float *)FUN_0040caf0(0);
          fVar2 = *pfVar7 - *pfVar6;
          fVar1 = param_1[1];
          local_14 = param_1[1];
        }
        fVar1 = ((fVar1 - *pfVar5) * fVar2) / (*pfVar4 - *pfVar5) + *pfVar6;
      }
      else {
        pfVar4 = (float *)FUN_0040caf0(0);
        pfVar5 = (float *)FUN_0040caf0(0);
        pfVar6 = (float *)FUN_0040caf0(2);
        pfVar7 = (float *)FUN_0040caf0(2);
        local_14 = ((*pfVar4 - *pfVar5) * (param_1[2] - *pfVar6)) / (*pfVar7 - *pfVar6) + *pfVar5;
        fVar1 = param_1[2];
      }
    }
    else {
      pfVar4 = (float *)FUN_0040caf0(0);
      pfVar5 = (float *)FUN_0040caf0(0);
      pfVar6 = (float *)FUN_0040caf0(2);
      pfVar7 = (float *)FUN_0040caf0(2);
      local_14 = ((param_1[3] - *pfVar6) * (*pfVar4 - *pfVar5)) / (*pfVar7 - *pfVar6) + *pfVar5;
      fVar1 = param_1[3];
    }
    if (uVar3 == local_c) {
      *pfVar5 = local_14;
      *pfVar6 = fVar1;
      local_c = 0;
      if (fVar1 <= param_1[3]) {
        if (fVar1 < param_1[2]) {
          local_c = 8;
        }
      }
      else {
        local_c = 1;
      }
      if (local_14 <= param_1[1]) {
        if (local_14 < *param_1) {
          local_c = local_c | 2;
        }
      }
      else {
        local_c = local_c | 4;
      }
    }
    else {
      *pfVar4 = local_14;
      *pfVar7 = fVar1;
      local_4 = 0;
      if (fVar1 <= param_1[3]) {
        if (fVar1 < param_1[2]) {
          local_4 = 8;
        }
      }
      else {
        local_4 = 1;
      }
      if (local_14 <= param_1[1]) {
        if (local_14 < *param_1) {
          local_4 = local_4 | 2;
        }
      }
      else {
        local_4 = local_4 | 4;
      }
    }
  }
  return 1;
}


