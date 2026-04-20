/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2aac
 * Entry: 004c2aac
 * Naming: address-based
 */


void FUN_004c2aac(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_004cc0e8(in_ECX + 7,"WHOIS %s");
    uVar1 = FUN_004c8304(param_1,param_2);
    while (param_3 != 0) {
      FUN_004c1fee(uVar1);
      FUN_004c7784();
      param_3 = FUN_004c1f87(in_ECX,uVar1);
    }
  }
  return;
}


