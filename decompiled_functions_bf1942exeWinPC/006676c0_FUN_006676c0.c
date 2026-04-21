// Function: FUN_006676c0
// Address: 006676c0


void __thiscall FUN_006676c0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  param_1[0xc] = (int)param_2;
  param_1[0xb] = (int)param_3;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)param_1[2];
  }
  else {
    piVar1 = (int *)(**(code **)(*param_2 + 8))(DAT_00914b60);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x28))(0);
  }
  if (param_3 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_3 + 8))(DAT_00914b90);
    uVar3 = (**(code **)(*piVar2 + 0x20))();
  }
  param_1[0xc] = (int)param_2;
  param_1[0xb] = (int)param_3;
  piVar2 = (int *)(**(code **)(*param_1 + 0x1c4))();
  (**(code **)(*piVar2 + 0x7c))(piVar2,piVar1,uVar3);
  if (param_2 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


