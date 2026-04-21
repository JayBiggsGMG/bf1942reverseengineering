// Function: FUN_00583180
// Address: 00583180


void FUN_00583180(undefined4 *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00582610(&local_c,0x20);
  FUN_00582610(&local_8,0x20);
  FUN_00582610(&local_4,0x20);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}


