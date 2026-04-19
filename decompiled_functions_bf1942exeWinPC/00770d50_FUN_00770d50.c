// Function: FUN_00770d50
// Address: 00770d50


undefined4 * __thiscall FUN_00770d50(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_007af460();
  *param_1 = &PTR_LAB_00937b60;
  param_1[2] = param_2;
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(uVar1);
  uVar1 = FUN_00727470();
  param_1[7] = uVar1;
  return param_1;
}


