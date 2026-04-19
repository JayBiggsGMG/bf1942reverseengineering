// Function: FUN_00605f80
// Address: 00605f80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00605f80(float param_1,float param_2,float param_3,float param_4)

{
  float local_44;
  float local_40 [16];
  
  if (param_4 - param_3 < _DAT_00914acc) {
    return 0xffffb1e0;
  }
  FUN_0040bc70(param_1 * _DAT_008c4220);
  local_40[10] = param_4 / (param_4 - param_3);
  local_40[0xf] = 0.0;
  local_40[0xd] = 0.0;
  local_40[8] = 0.0;
  local_40[4] = 0.0;
  local_40[3] = 0.0;
  local_40[1] = 0.0;
  param_1 = param_1 / local_44;
  if (local_40[10] == _DAT_008c53c8) {
    local_40[2] = -param_3;
    local_40[6] = _DAT_008c53c8;
    local_40[7] = _DAT_008c53c8;
    local_40[0] = 0.0;
    local_40[5] = 0.0;
    local_40[10] = 0.0;
    local_40[0xb] = 0.0;
    local_40[0xe] = 0.0;
    local_40[9] = param_1;
    local_40[0xc] = param_2 * param_1;
    FUN_004020d0(local_40 + 0xc,local_40 + 8,local_40 + 4,local_40);
    return 0;
  }
  local_40[0xe] = -(local_40[10] * param_3);
  local_40[0xb] = _DAT_008c53c8;
  local_40[0xc] = 0.0;
  local_40[9] = 0.0;
  local_40[6] = 0.0;
  local_40[7] = 0.0;
  local_40[2] = 0.0;
  local_40[0] = param_2 * param_1;
  local_40[5] = param_1;
  FUN_004020d0(local_40,local_40 + 4,local_40 + 8,local_40 + 0xc);
  return 0;
}


