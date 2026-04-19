// Function: FUN_007f7150
// Address: 007f7150


undefined4 * __thiscall FUN_007f7150(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_007f7090(param_2,0);
  *param_1 = &PTR_FUN_00947040;
  uVar1 = (**(code **)(*param_2 + 0x98))();
  param_1[4] = uVar1;
  param_1[5] = 0;
  return param_1;
}


