/*
 * Program: BF1942_r.exe
 * Function: FUN_0069d33a
 * Entry: 0069d33a
 * Naming: address-based
 */


undefined4 FUN_0069d33a(float param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float local_4c [17];
  float local_8;
  
  local_8 = param_4 - param_3;
  if (1.1920929e-07 <= local_8) {
    thunk_FUN_00427422(param_1 * 0.5);
    local_8 = param_4 / local_8;
    param_1 = param_1 / local_4c[0x10];
    if (local_8 == 1.0) {
      pfVar5 = local_4c + 0xc;
      local_4c[0xc] = 0.0;
      pfVar4 = local_4c + 8;
      pfVar3 = local_4c + 4;
      local_4c[0xe] = -param_3;
      pfVar2 = local_4c;
      local_4c[9] = 0.0;
      local_4c[10] = 1.0;
      local_4c[0xb] = 1.0;
      local_4c[6] = 0.0;
      local_4c[7] = 0.0;
      local_4c[2] = 0.0;
      local_4c[0] = param_2 * param_1;
      local_4c[5] = param_1;
    }
    else {
      local_4c[0] = 0.0;
      pfVar5 = local_4c;
      pfVar4 = local_4c + 4;
      pfVar3 = local_4c + 8;
      pfVar2 = local_4c + 0xc;
      local_4c[2] = -(param_3 * local_8);
      local_4c[5] = 0.0;
      local_4c[7] = 1.0;
      local_4c[10] = 0.0;
      local_4c[0xb] = 0.0;
      local_4c[0xe] = 0.0;
      local_4c[6] = local_8;
      local_4c[9] = param_1;
      local_4c[0xc] = param_2 * param_1;
    }
    local_4c[0xf] = 0.0;
    local_4c[0xd] = 0.0;
    local_4c[8] = 0.0;
    local_4c[4] = 0.0;
    local_4c[3] = 0.0;
    local_4c[1] = 0.0;
    thunk_FUN_0041a812(pfVar2,pfVar3,pfVar4,pfVar5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffb1e0;
  }
  return uVar1;
}


