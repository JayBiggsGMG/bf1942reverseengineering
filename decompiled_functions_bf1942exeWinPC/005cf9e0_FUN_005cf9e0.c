// Function: FUN_005cf9e0
// Address: 005cf9e0


void __thiscall FUN_005cf9e0(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 != param_4) {
    uVar1 = FUN_005cfa30(param_4,*(undefined4 *)(param_1 + 8));
    FUN_005cc900(param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  return;
}


