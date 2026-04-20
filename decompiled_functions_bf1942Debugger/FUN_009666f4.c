/*
 * Program: BF1942_r.exe
 * Function: FUN_009666f4
 * Entry: 009666f4
 * Naming: address-based
 */


int FUN_009666f4(undefined4 param_1,uint param_2,int param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xb) {
    iVar1 = FUN_009682ea(param_3,param_1,param_2);
    *param_4 = iVar1 - param_3;
    iVar1 = (param_2 < (uint)(iVar1 - param_3)) - 1;
  }
  else {
    iVar1 = FUN_009663a2(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}


