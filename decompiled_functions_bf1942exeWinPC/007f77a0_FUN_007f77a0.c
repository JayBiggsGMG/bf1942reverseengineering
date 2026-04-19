// Function: FUN_007f77a0
// Address: 007f77a0


void FUN_007f77a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_4 == 1) && (param_2 == 1)) {
    iVar1 = FUN_00836060();
    if (iVar1 == 0) {
      FUN_007f62a0(0);
      uVar2 = FUN_007eb7f0();
      uVar2 = FUN_007eb800(uVar2);
      uVar2 = FUN_005ac540(uVar2);
      FUN_007f62c0(param_1,uVar2);
    }
  }
  FUN_007f62a0(0);
  uVar2 = FUN_007eb7f0();
  uVar2 = FUN_007eb800(uVar2);
  uVar2 = FUN_005ac540(uVar2);
  FUN_007f62c0(param_1,uVar2);
  return;
}


