// Function: FUN_006605f0
// Address: 006605f0


void __fastcall FUN_006605f0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_4;
  
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0x41200000;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  param_1[0x1a] = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 1;
  local_4 = param_1;
  local_4 = (undefined4 *)FUN_0045baf0(0x1c);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_FUN_00919354;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0x58);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_009193b4;
    local_4[0xd] = 0;
    local_4[0xe] = 0;
    local_4[0xf] = 0;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0x8c);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_00919408;
    local_4[0x14] = 0;
    local_4[0x15] = 0;
    local_4[0x16] = 0;
    local_4[0x1f] = 0;
    local_4[0x20] = 0;
    local_4[0x21] = 0;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0xc);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_00919380;
  }
  FUN_00748870(&local_4);
  uVar1 = 0;
  while( true ) {
    if ((param_1[0x10] == 0) || ((uint)((int)(param_1[0x11] - param_1[0x10]) >> 2) <= uVar1)) break;
    (**(code **)**(undefined4 **)(param_1[0x10] + uVar1 * 4))();
    uVar1 = uVar1 + 1;
  }
  if ((param_1[0x10] != 0) && ((int)(param_1[0x11] - param_1[0x10]) >> 2 != 0)) {
    param_1[0x13] = *(undefined4 *)param_1[0x10];
  }
  FUN_0065f5c0();
  FUN_0065f740();
  return;
}


