// Function: FUN_00796760
// Address: 00796760


void __thiscall FUN_00796760(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))(param_2);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x158))(1);
    cVar2 = (**(code **)(*(int *)param_1[0x20] + 0x28))();
    if (cVar2 != '\0') {
      iVar1 = *(int *)param_1[0x20];
      uVar4 = (**(code **)(*piVar3 + 0xd4))();
      piVar5 = (int *)(**(code **)(iVar1 + 0x2c))(uVar4);
      iVar1 = *piVar5;
      uVar4 = (**(code **)(*piVar3 + 0xdc))();
      (**(code **)(iVar1 + 0x10))(uVar4);
    }
  }
  return;
}


