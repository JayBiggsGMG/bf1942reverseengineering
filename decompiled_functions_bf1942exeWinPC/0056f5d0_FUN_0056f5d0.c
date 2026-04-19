// Function: FUN_0056f5d0
// Address: 0056f5d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0056f5d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = param_1[0x48];
  *param_1 = &PTR_LAB_008fc700;
  param_1[0x1b] = &PTR_LAB_008fc6ec;
  if (iVar1 != 0) {
    local_4 = param_1;
    FUN_00570ca0();
    FUN_0045bb60(iVar1);
    param_1[0x48] = 0;
  }
  local_4 = param_1;
  FUN_00609da0(&local_4);
  _DAT_009a1dac = _DAT_009a1dac + -1;
  if (param_1[0x5d] != 0) {
    FUN_0045bb60(param_1[0x5d]);
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  FUN_00536f70();
  return;
}


