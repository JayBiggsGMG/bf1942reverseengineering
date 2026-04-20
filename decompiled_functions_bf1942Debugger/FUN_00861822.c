/*
 * Program: BF1942_r.exe
 * Function: FUN_00861822
 * Entry: 00861822
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00861822(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_8 = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  FUN_00847022();
  local_18 = 0.0;
  local_14 = 0.0;
  FUN_00847022();
  param_1 = 0.0;
  local_30 = local_10;
  local_2c = local_c;
  fVar1 = (param_5 - 1.0) * (param_5 - 1.0);
  local_20 = local_10 - local_18;
  local_1c = local_c - local_14;
  if (local_1c * local_1c + local_20 * local_20 <= 0.1) {
    local_20 = 1.0;
    local_1c = 0.0;
  }
  else {
    FUN_0070d050();
  }
  while ((param_1 < fVar1 != (param_1 == fVar1) && (local_8 < 1.5707964 != (local_8 == 1.5707964))))
  {
    local_38 = local_10;
    local_34 = local_c;
    cVar3 = FUN_008bee83(&local_38,param_3,local_8,param_5,&local_28);
    local_8 = local_8 * -1.0;
    if (0.0 <= local_8) {
      local_8 = _DAT_00d35be8 * 15.0 + local_8;
    }
    if ((cVar3 != '\0') &&
       (fVar2 = (local_18 - local_28) * (local_18 - local_28) +
                (local_14 - local_24) * (local_14 - local_24), param_1 < fVar2)) {
      local_30 = local_28;
      local_2c = local_24;
      param_1 = fVar2;
    }
  }
  FUN_0084704e(local_30,local_2c);
  return;
}


