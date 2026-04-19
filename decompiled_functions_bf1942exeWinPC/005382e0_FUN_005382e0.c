// Function: FUN_005382e0
// Address: 005382e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005382e0(int param_1,float *param_2)

{
  float local_c [3];
  
  FUN_00748810(param_2);
  local_c[1] = 0.0;
  local_c[0] = *(float *)(param_1 + 0x210);
  if (_DAT_008c41ac <= *param_2) {
    local_c[0] = local_c[0] + local_c[0];
  }
  else {
    local_c[0] = local_c[0] * _DAT_008ea538;
  }
  local_c[0] = local_c[0] + *param_2;
  local_c[2] = *(float *)(param_1 + 0x210);
  if (_DAT_008c41ac <= param_2[1]) {
    local_c[2] = local_c[2] + local_c[2];
  }
  else {
    local_c[2] = local_c[2] * _DAT_008ea538;
  }
  local_c[2] = local_c[2] + param_2[1];
  FUN_00537890(local_c);
  return;
}


