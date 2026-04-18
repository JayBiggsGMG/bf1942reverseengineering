// Function: FUN_007d42a0
// Address: 007d42a0


undefined4 __fastcall FUN_007d42a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  local_4 = (undefined4 *)FUN_0045baf0(0x20);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    uVar1 = param_1[0x18];
    local_4[2] = 0;
    local_4[3] = 0;
    local_4[4] = 0;
    *local_4 = uVar1;
    local_4[5] = 0;
    *(undefined1 *)(local_4 + 6) = 0;
    local_4[7] = 0;
  }
  FUN_0044d130(&local_4);
  param_1[0x18] = param_1[0x18] + 1;
  if (param_1[0x1a] != 0) {
    FUN_007d42a0();
  }
  return 1;
}


