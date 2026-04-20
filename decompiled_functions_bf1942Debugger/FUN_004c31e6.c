/*
 * Program: BF1942_r.exe
 * Function: FUN_004c31e6
 * Entry: 004c31e6
 * Naming: address-based
 */


void FUN_004c31e6(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 in_EDX;
  
  if (*in_ECX != 0) {
    uVar1 = FUN_004c2e6d();
    uVar1 = FUN_004c30a1(in_ECX,in_EDX,uVar1,param_2,param_3);
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      uVar1 = FUN_004c8623(param_2,param_3,uVar1,param_4,param_5);
    }
    else {
      iVar2 = strcmp(param_1,"*");
      uVar1 = FUN_004c8534(param_2,param_3,iVar2 == 0,uVar1,param_4,param_5);
    }
    while (param_6 != 0) {
      FUN_004c1fee(uVar1);
      FUN_004c7784();
      param_6 = FUN_004c1f87(in_ECX,uVar1);
    }
  }
  return;
}


