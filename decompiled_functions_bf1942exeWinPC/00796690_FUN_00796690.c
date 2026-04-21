// Function: FUN_00796690
// Address: 00796690


void __thiscall FUN_00796690(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x1c))(param_2);
  if (piVar4 != (int *)0x0) {
    if ((param_2 != (int *)0x0) && (bVar2 = (**(code **)(*param_2 + 0xbc))(), (bVar2 & 2) == 2)) {
      (**(code **)(*param_2 + 0x94))(1);
      uVar5 = (**(code **)(*param_2 + 0x24))();
      FUN_0074dc70(uVar5);
    }
    cVar3 = (**(code **)(*piVar4 + 0x154))();
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*piVar4 + 0xb8))(), cVar3 == '\0')) {
      (**(code **)(*piVar4 + 0x2c))(0);
      (**(code **)(*piVar4 + 0x30))();
      (**(code **)(*piVar4 + 0x58))();
      cVar3 = (**(code **)(*(int *)param_1[0x20] + 0x28))();
      if (cVar3 != '\0') {
        iVar1 = *(int *)param_1[0x20];
        uVar5 = (**(code **)(*piVar4 + 0xd4))();
        piVar6 = (int *)(**(code **)(iVar1 + 0x2c))(uVar5);
        iVar1 = *piVar6;
        uVar5 = (**(code **)(*piVar4 + 0xdc))();
        (**(code **)(iVar1 + 0x40))(uVar5);
      }
    }
  }
  return;
}


