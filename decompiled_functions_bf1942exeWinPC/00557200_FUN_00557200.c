// Function: FUN_00557200
// Address: 00557200


void FUN_00557200(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x10))();
    FUN_0061ce30(uVar2);
    param_1 = (int *)(**(code **)(*piVar1 + 0x14))();
    FUN_00556f70(&param_1);
    param_1 = (int *)(**(code **)(*piVar1 + 0x14))();
    FUN_00458d70(&param_1);
  }
  return;
}


