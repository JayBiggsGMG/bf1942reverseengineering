// Function: FUN_007ab170
// Address: 007ab170


undefined4 * __thiscall
FUN_007ab170(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  FUN_007ce220(param_3,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_LAB_0093ab10;
  uVar1 = (**(code **)(*param_2 + 0xcc))();
  param_1[0xe] = uVar1;
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


