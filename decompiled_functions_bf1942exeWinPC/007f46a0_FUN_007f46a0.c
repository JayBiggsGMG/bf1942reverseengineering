// Function: FUN_007f46a0
// Address: 007f46a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f46a0(float *param_1)

{
  float local_8;
  float local_4;
  
  if (_DAT_008c41ac <= param_1[1]) {
    local_8 = param_1[1];
  }
  else {
    local_8 = -(param_1[1] + _DAT_008c53c8);
  }
  if (_DAT_008c41ac <= *param_1) {
    local_4 = *param_1;
  }
  else {
    local_4 = -(*param_1 + _DAT_008c53c8);
  }
  FUN_007ec090(local_4,local_8);
  return;
}


