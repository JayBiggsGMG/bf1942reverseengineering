/*
 * Program: BF1942_r.exe
 * Function: FUN_00966b3d
 * Entry: 00966b3d
 * Naming: address-based
 */


undefined4 FUN_00966b3d(undefined4 param_1,uint param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xe) {
    iVar1 = FUN_0096683a(param_1);
    *param_4 = iVar1 - param_3;
  }
  else {
    uVar2 = FUN_00966904(param_3,param_4,param_5);
  }
  return uVar2;
}


