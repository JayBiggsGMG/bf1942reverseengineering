/*
 * Program: BF1942_r.exe
 * Function: FUN_00762981
 * Entry: 00762981
 * Naming: address-based
 */


void FUN_00762981(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_5 = FUN_007353b1(param_5);
  if (param_5 == 0) {
    if ((param_3 & 2) == 0) {
      FUN_00723cbe();
    }
  }
  else {
    do {
      iVar3 = param_5;
      param_5 = *(int *)(iVar3 + 0x50);
    } while (*(int *)(iVar3 + 0x50) != 0);
    param_5 = iVar3;
    if ((param_3 & 2) == 0) {
      FUN_00723cbe();
    }
    else {
      iVar1 = *(int *)(param_4 + 8);
      FUN_0075fdb5(&param_5);
      if (iVar1 != *(int *)(param_4 + 8)) {
        return;
      }
    }
    uVar2 = 0;
    if (*(undefined4 **)(param_4 + 4) != (undefined4 *)0x0) {
      uVar2 = **(undefined4 **)(param_4 + 4);
    }
    thunk_FUN_0042baab(uVar2,&param_5);
    if (*(int *)(param_4 + 8) == 1) {
      (**(code **)(*DAT_00c285d4 + 0x5c))(iVar3);
    }
  }
  return;
}


