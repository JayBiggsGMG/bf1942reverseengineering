// Function: FUN_00583490
// Address: 00583490


undefined4 * __thiscall FUN_00583490(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  uVar1 = FUN_0045baf0(param_2);
  *param_1 = uVar1;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_005830b0(uVar1,param_2);
  return param_1;
}


