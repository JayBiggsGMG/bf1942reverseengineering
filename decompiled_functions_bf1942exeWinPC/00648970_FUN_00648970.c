// Function: FUN_00648970
// Address: 00648970


undefined4 __thiscall FUN_00648970(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0xc))();
  FUN_00574290(&param_2,uVar1);
  if (param_2 == *(int **)(param_1 + 0x34)) {
    return 0;
  }
  FUN_00535530(&param_2,param_2);
  return 1;
}


