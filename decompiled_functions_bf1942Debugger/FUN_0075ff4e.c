/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ff4e
 * Entry: 0075ff4e
 * Naming: address-based
 */


void FUN_0075ff4e(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  param_5 = FUN_007353b1(param_5);
  if (param_5 == 0) {
    if ((param_3 & 2) == 0) {
      FUN_00723cbe();
    }
  }
  else {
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
  }
  return;
}


