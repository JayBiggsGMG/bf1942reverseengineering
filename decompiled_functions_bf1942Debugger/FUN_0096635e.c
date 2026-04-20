/*
 * Program: BF1942_r.exe
 * Function: FUN_0096635e
 * Entry: 0096635e
 * Naming: address-based
 */


int FUN_0096635e(undefined4 param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  uint *unaff_ESI;
  uint unaff_EDI;
  
  iVar1 = 0;
  if (unaff_EDI == 0) {
    *unaff_ESI = 0;
  }
  else if (unaff_EDI < 0xb) {
    iVar1 = FUN_009682ea(param_2,param_1);
    *unaff_ESI = iVar1 - param_2;
    iVar1 = (unaff_EDI < (uint)(iVar1 - param_2)) - 1;
  }
  else {
    iVar1 = (*param_4)(param_1);
  }
  return iVar1;
}


