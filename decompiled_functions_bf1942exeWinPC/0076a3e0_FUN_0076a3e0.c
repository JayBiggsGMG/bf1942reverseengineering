// Function: FUN_0076a3e0
// Address: 0076a3e0


undefined4 * __thiscall FUN_0076a3e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_007af460();
  *param_1 = &PTR_LAB_009379b8;
  param_1[2] = param_2;
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(uVar1);
  uVar1 = FUN_00727470();
  param_1[7] = uVar1;
  return param_1;
}


