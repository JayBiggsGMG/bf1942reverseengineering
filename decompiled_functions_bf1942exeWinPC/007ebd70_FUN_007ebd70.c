// Function: FUN_007ebd70
// Address: 007ebd70


bool __thiscall FUN_007ebd70(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EBP;
  undefined1 auStack_100 [256];
  
  if (param_2 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*param_2 + 0x18))();
  if ((iVar2 == 0) && (cVar1 = (**(code **)(*param_2 + 0x1c))(0), cVar1 == '\0')) {
    return false;
  }
  iVar2 = (**(code **)(*param_2 + 0x18))();
  auStack_100[0] = 0;
  uVar3 = FUN_007eccc0();
  uVar4 = FUN_007eccc0();
  if ((uVar4 != 0) && ((uVar3 == 0 || (uVar3 < uVar4)))) {
    uVar3 = uVar4;
  }
  if (uVar3 != 0) {
    FUN_007ecb60(uVar3 - param_3);
    auStack_100[uVar3 - param_3] = 0;
    param_3 = uVar3 + 1;
  }
  if (param_3 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0x2c))(param_1,auStack_100);
    if (piVar5 == (int *)0x0) {
      piVar5 = *(int **)(param_1 + 0x30);
    }
    piVar6 = (int *)(**(code **)(*piVar5 + 0x48))(param_3);
    if (piVar6 == (int *)0x0) {
      if (unaff_EBP != 0) {
        FUN_007eb760(param_2);
      }
      (**(code **)(*param_2 + 0x1c))(param_3);
      (**(code **)(*piVar5 + 0x28))(param_1,param_2,0);
      return true;
    }
    piVar5 = (int *)(**(code **)(*piVar6 + 0xc))();
    return piVar5 == param_2;
  }
  return iVar2 == 0;
}


