// Function: FUN_0071ebc0
// Address: 0071ebc0


void __thiscall FUN_0071ebc0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0x44))();
    if (*(int *)(param_1 + 0x2c) == iVar2) {
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
    param_2 = (int *)(**(code **)(*piVar1 + 0x44))();
    FUN_0071eae0(&param_2);
    param_2 = (int *)(**(code **)(*piVar1 + 0x44))();
    FUN_0071de00(&param_2);
  }
  return;
}


