/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2bb8
 * Entry: 004c2bb8
 * Naming: address-based
 */


void FUN_004c2bb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_004cc0e8(in_ECX + 7,"WHO %s");
    uVar1 = FUN_004c8373(param_1,param_2);
    while (param_3 != 0) {
      FUN_004c1fee(uVar1);
      FUN_004c7784();
      param_3 = FUN_004c1f87(in_ECX,uVar1);
    }
  }
  return;
}


