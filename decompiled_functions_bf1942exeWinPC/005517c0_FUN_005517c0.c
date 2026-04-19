// Function: FUN_005517c0
// Address: 005517c0


void __thiscall FUN_005517c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 0x44))();
  (**(code **)(iVar1 + 0x14))(uVar2);
  if (param_2 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcc5c);
  }
  (**(code **)(*piVar3 + 0x10))(param_1 + -0xb6,0xffffffff);
  return;
}


