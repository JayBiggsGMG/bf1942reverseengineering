// Function: FUN_005cdf10
// Address: 005cdf10


void __thiscall FUN_005cdf10(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 != param_4) {
    uVar1 = FUN_005cdf60(param_4,*(undefined4 *)(param_1 + 8));
    FUN_005c30e0(param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  return;
}


