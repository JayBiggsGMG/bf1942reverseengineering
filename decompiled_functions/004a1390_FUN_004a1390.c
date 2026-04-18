// Function: FUN_004a1390
// Address: 004a1390


undefined4 __thiscall FUN_004a1390(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_2;
  uVar2 = (**(code **)(*(int *)(param_1 + -0x11c) + 0x34))();
  (**(code **)(iVar1 + 0x38))(uVar2);
  return 1;
}


