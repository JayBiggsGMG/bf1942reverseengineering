/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0cdc
 * Entry: 004d0cdc
 * Naming: address-based
 */


int FUN_004d0cdc(undefined4 param_1,int param_2,int param_3,code *param_4,undefined4 *param_5)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = in_EAX + -1;
  *param_5 = 0;
  if (-1 < iVar4) {
    do {
      iVar3 = iVar4 + iVar2 >> 1;
      iVar1 = (*param_4)(iVar3 * param_3 + param_2,param_1);
      if (iVar1 == 0) {
        *param_5 = 1;
      }
      if (iVar1 < 0) {
        iVar2 = iVar3 + 1;
      }
      else {
        iVar4 = iVar3 + -1;
      }
    } while (iVar2 <= iVar4);
  }
  return iVar2 * param_3 + param_2;
}


