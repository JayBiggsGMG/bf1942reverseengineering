// Function: FUN_00689ab0
// Address: 00689ab0


void FUN_00689ab0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  param_5 = FUN_0066c790(param_5);
  iVar2 = param_4;
  if (param_5 == 0) {
    if ((param_3 & 2) == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0078ffe0(&param_4,*puVar1,puVar1);
        return;
      }
      FUN_0078ffe0(&param_4,0,0);
      return;
    }
  }
  else {
    if ((param_3 & 2) == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar1;
      }
      FUN_0078ffe0(&param_4,uVar3,puVar1);
      iVar2 = param_4;
      iVar4 = param_4;
    }
    else {
      iVar4 = *(int *)(param_4 + 8);
      FUN_00609da0(&param_5);
      iVar2 = *(int *)(iVar2 + 8);
    }
    if (((param_3 & 2) == 0) || (iVar4 == iVar2)) {
      FUN_004698f0(&param_5);
    }
  }
  return;
}


