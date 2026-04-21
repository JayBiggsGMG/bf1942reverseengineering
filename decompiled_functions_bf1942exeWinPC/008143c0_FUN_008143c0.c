// Function: FUN_008143c0
// Address: 008143c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_008143c0(float *param_1)

{
  float local_1c;
  float local_18;
  float local_14;
  
  if (_DAT_008c41ac <= *param_1) {
    if (_DAT_008c53c8 < *param_1) {
      local_1c = 1.0;
    }
    else {
      local_1c = *param_1;
    }
  }
  else {
    local_1c = 0.0;
  }
  if (_DAT_008c41ac <= param_1[1]) {
    if (_DAT_008c53c8 < param_1[1]) {
      local_18 = 1.0;
    }
    else {
      local_18 = param_1[1];
    }
  }
  else {
    local_18 = 0.0;
  }
  if (_DAT_008c41ac <= param_1[2]) {
    if (param_1[2] <= _DAT_008c53c8) {
      local_14 = param_1[2];
    }
    else {
      local_14 = 1.0;
    }
  }
  else {
    local_14 = 0.0;
  }
  FUN_0081439d();
  return ((int)ROUND(local_1c * _DAT_00948b88 + _DAT_008c4220) << 6 |
         (int)ROUND(local_18 * _DAT_00948b84 + _DAT_008c4220)) << 5 |
         (int)ROUND(local_14 * _DAT_00948b88 + _DAT_008c4220);
}


