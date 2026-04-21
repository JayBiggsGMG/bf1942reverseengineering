// Function: FUN_007f9490
// Address: 007f9490


undefined4 * __thiscall FUN_007f9490(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00947598;
  param_1[2] = param_2;
  param_1[3] = 0;
  uVar1 = FUN_0045baf0(param_2);
  param_1[1] = uVar1;
  return param_1;
}


