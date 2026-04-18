// Function: FUN_007bd000
// Address: 007bd000


void __fastcall FUN_007bd000(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_0093c170;
  local_4 = param_1;
  if (param_1[9] != 0) {
    FUN_0073ccf0(3);
  }
  if (param_1[0xe] != 0) {
    FUN_0045bb60(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_007bc450(&local_4,*(undefined4 *)param_1[0xb],(undefined4 *)param_1[0xb]);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}


