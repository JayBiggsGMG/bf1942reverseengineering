// Function: FUN_0068d670
// Address: 0068d670


void FUN_0068d670(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  param_5 = FUN_0066c790(param_5);
  iVar3 = param_4;
  if (param_5 == 0) {
    if ((param_3 & 2) == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0078ffe0(&param_4,0,0);
        return;
      }
      FUN_0078ffe0(&param_4,*puVar1,puVar1);
      return;
    }
  }
  else {
    iVar6 = *(int *)(param_5 + 0x50);
    iVar2 = param_5;
    while (iVar4 = iVar6, iVar4 != 0) {
      iVar2 = iVar4;
      iVar6 = *(int *)(iVar4 + 0x50);
    }
    param_5 = iVar2;
    if ((param_3 & 2) == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *puVar1;
      }
      FUN_0078ffe0(&param_4,uVar5,puVar1);
      iVar4 = param_4;
      iVar6 = param_4;
    }
    else {
      iVar6 = *(int *)(param_4 + 8);
      FUN_00609da0(&param_5);
      iVar4 = *(int *)(iVar3 + 8);
    }
    if ((((param_3 & 2) == 0) || (iVar6 == iVar4)) &&
       (FUN_004698f0(&param_5), *(int *)(iVar3 + 8) == 1)) {
      (**(code **)(*DAT_0097d764 + 0x5c))(iVar2);
    }
  }
  return;
}


