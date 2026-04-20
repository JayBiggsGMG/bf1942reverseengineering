/*
 * Program: BF1942_r.exe
 * Function: FUN_004c25bb
 * Entry: 004c25bb
 * Naming: address-based
 */


void FUN_004c25bb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *in_ECX;
  undefined4 in_EDX;
  undefined4 local_14 [2];
  int local_c;
  undefined4 local_8;
  
  if (*in_ECX != 0) {
    iVar1 = FUN_004ccc7d();
    if (iVar1 == 0) {
      FUN_004cc0e8(in_ECX + 7,"TOPIC %s");
      local_8 = FUN_004c82a5(param_1,param_2);
    }
    else {
      local_8 = FUN_004c80f1();
      local_14[0] = 1;
      local_c = iVar1;
      FUN_004caf00(param_1,local_14,param_2,local_8,in_EDX,0xc);
    }
    while (param_3 != 0) {
      FUN_004c1fee(local_8);
      FUN_004c7784();
      param_3 = FUN_004c1f87(in_ECX,local_8);
    }
  }
  return;
}


