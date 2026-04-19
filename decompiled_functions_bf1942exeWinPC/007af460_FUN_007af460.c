// Function: FUN_007af460
// Address: 007af460


undefined4 * __fastcall FUN_007af460(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_0093b4d0;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[4] = uVar2;
  return param_1;
}


