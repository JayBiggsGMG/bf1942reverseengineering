// Function: FUN_0056da50
// Address: 0056da50


void FUN_0056da50(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    FUN_005036d0(uVar2);
    FUN_00609da0(&param_1);
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


