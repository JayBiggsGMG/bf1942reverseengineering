/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a9c7
 * Entry: 0056a9c7
 * Naming: address-based
 */


void FUN_0056a9c7(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006ae1e5();
  if ((((iVar1 != 0) && (iVar1 = FUN_006b0827(param_2,1), -1 < iVar1)) && (-1 < param_1)) &&
     ((param_1 < 2 && ((iVar2 = FUN_006ae542(), param_3 != '\0' || (iVar2 != iVar1)))))) {
    FUN_00568d46(param_1,iVar1);
  }
  return;
}


