/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2f74
 * Entry: 004c2f74
 * Naming: address-based
 */


void FUN_004c2f74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  int *in_EDX;
  
  if (*in_ECX != 0) {
    if ((in_EDX == (int *)0x0) || ((char)*in_EDX == '\0')) {
      in_EDX = in_ECX + 0x59;
    }
    uVar1 = FUN_004c2e6d();
    FUN_004c2ea5(in_ECX,in_EDX,uVar1,param_1,param_2);
    uVar1 = FUN_004c847f(param_1,param_2,(char)*in_EDX == '#',param_3,param_4);
    while (param_5 != 0) {
      FUN_004c1fee(uVar1);
      FUN_004c7784();
      param_5 = FUN_004c1f87(in_ECX,uVar1);
    }
  }
  return;
}


