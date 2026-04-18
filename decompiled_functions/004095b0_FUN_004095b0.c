// Function: FUN_004095b0
// Address: 004095b0


undefined4 __thiscall FUN_004095b0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x38))();
  if ((param_2 == iVar2) && (iVar2 = (**(code **)(*param_1 + 0x40))(), param_3 == iVar2)) {
    return 1;
  }
  if ((param_2 == 0) && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 == 0)) {
    return 1;
  }
  cVar1 = FUN_00408010(param_2,param_3);
  if (cVar1 != '\0') {
    param_1[0x1b] = param_3;
    FUN_00408c00();
    if ((int *)param_1[0x19] != (int *)0x0) {
      uVar4 = DAT_008dcbe8;
      uVar3 = (**(code **)(*(int *)param_1[0x19] + 8))(DAT_008dcbe8,param_1[0x1b]);
      FUN_00408c80(uVar3,uVar4);
    }
    return 1;
  }
  return 0;
}


