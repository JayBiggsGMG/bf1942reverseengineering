// Function: FUN_0054db60
// Address: 0054db60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054db60(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  iVar2 = param_1[-0x34];
  uVar3 = (**(code **)(*param_2 + 0x44))();
  (**(code **)(iVar1 + 0x14))(uVar3);
  if (*(int *)(iVar2 + 0x20c) != -1) {
    if (param_2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcc5c);
    }
    (**(code **)(*piVar4 + 0x10))(param_1 + -0x47,*(undefined4 *)(iVar2 + 0x20c));
    return;
  }
  if (param_2 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x10))(param_1 + -0x47,0xffffffff);
    return;
  }
  piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcc5c);
  (**(code **)(*piVar4 + 0x10))(param_1 + -0x47,0xffffffff);
  return;
}


