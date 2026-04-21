// Function: FUN_005743f0
// Address: 005743f0


int * __thiscall FUN_005743f0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = param_3;
  FUN_00574290(&param_3,param_3);
  if (param_3 != param_1[4]) {
    (**(code **)(*param_1 + 0x18))(0);
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_2,DAT_008dcc70,0);
  if (piVar2 == (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(0);
    return (int *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00574340(iVar1);
  *puVar3 = piVar2;
  (**(code **)*piVar2)();
  (**(code **)(*piVar2 + 0x10))(iVar1);
  (**(code **)(*param_1 + 0x18))(piVar2);
  (**(code **)(*piVar2 + 4))();
  return piVar2;
}


