// Function: FUN_0061d110
// Address: 0061d110


void FUN_0061d110(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x10))();
    FUN_0061ce30(uVar2);
    param_1 = (int *)(**(code **)(*piVar1 + 0x14))();
    FUN_0061d010(&param_1);
  }
  return;
}


