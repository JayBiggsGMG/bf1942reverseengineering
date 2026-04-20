/*
 * Program: BF1942_r.exe
 * Function: FUN_00759dfc
 * Entry: 00759dfc
 * Naming: address-based
 */


void FUN_00759dfc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_00758e29(param_1,param_2,&param_2,0);
  for (iVar1 = param_2; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    *(undefined1 *)(iVar1 + 0xc) = 0;
    param_2 = iVar1;
    FUN_0051667b(&param_2);
  }
  return;
}


