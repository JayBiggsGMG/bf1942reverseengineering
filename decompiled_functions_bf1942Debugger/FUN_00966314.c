/*
 * Program: BF1942_r.exe
 * Function: FUN_00966314
 * Entry: 00966314
 * Naming: address-based
 */


undefined4 FUN_00966314(undefined4 param_1,uint param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xe) {
    iVar1 = FUN_00965fbd();
    *param_4 = iVar1 - param_3;
  }
  else {
    uVar2 = FUN_00966092(param_3,param_4,param_5);
  }
  return uVar2;
}


