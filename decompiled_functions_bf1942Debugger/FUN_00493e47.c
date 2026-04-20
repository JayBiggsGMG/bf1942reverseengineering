/*
 * Program: BF1942_r.exe
 * Function: FUN_00493e47
 * Entry: 00493e47
 * Naming: address-based
 */


void FUN_00493e47(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_3 != param_4) && (param_1 != param_4)) {
    iVar4 = 0;
    if (in_ECX != param_2) {
      puVar1 = *(undefined4 **)(param_2 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)*puVar1;
      }
      puVar2 = param_3;
      if ((param_3 == puVar3) && (param_4 == puVar1)) {
        iVar4 = *(int *)(param_2 + 8);
      }
      else {
        do {
          puVar2 = (undefined4 *)*puVar2;
          iVar4 = iVar4 + 1;
        } while (puVar2 != param_4);
      }
    }
    thunk_FUN_00493cba(param_1,param_2,param_3,param_4,iVar4);
  }
  return;
}


