// Function: FUN_007f7850
// Address: 007f7850


void FUN_007f7850(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_007f62a0(0);
  uVar1 = FUN_007eb7f0();
  uVar1 = FUN_007eb800(uVar1);
  uVar2 = FUN_005ac540(uVar1);
  uVar1 = param_1;
  FUN_007f62c0(param_1,uVar2);
  if (param_2 == 1) {
    FUN_007f62a0(0);
    uVar1 = FUN_007eb7f0(uVar1,uVar2,&PTR_FUN_00947120);
    uVar1 = FUN_007eb800(uVar1);
    uVar1 = FUN_005ac540(uVar1);
    FUN_007f62c0(param_1,uVar1);
  }
  return;
}


