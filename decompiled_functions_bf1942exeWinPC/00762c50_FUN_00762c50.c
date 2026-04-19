// Function: FUN_00762c50
// Address: 00762c50


void __fastcall FUN_00762c50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_009378e0;
  local_4 = param_1;
  FUN_0045bb60(param_1[2]);
  FUN_0045bb60(param_1[0xc]);
  iVar1 = param_1[0x12];
  if (iVar1 != 0) {
    FUN_007af230();
    FUN_0045bb60(iVar1);
  }
  FUN_00762b20(&local_4,*(undefined4 *)param_1[0xf],(undefined4 *)param_1[0xf]);
  FUN_0045bb60(param_1[0xf]);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_007a7e90();
  return;
}


