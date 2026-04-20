/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2ce3
 * Entry: 004c2ce3
 * Naming: address-based
 */


void FUN_004c2ce3(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 in_EDX;
  undefined4 local_14 [2];
  undefined4 local_c;
  int local_8;
  
  if (*in_ECX != 0) {
    iVar1 = FUN_004ccfc7(param_1);
    if (iVar1 != -1) {
      local_14[0] = 1;
      local_c = param_1;
      local_8 = iVar1;
      uVar2 = FUN_004c80f1();
      FUN_004caf00(param_2,local_14,param_3,uVar2,0,0x10);
      iVar1 = param_4;
      while (iVar1 != 0) {
        FUN_004c1fee(uVar2);
        FUN_004c7784();
        iVar1 = FUN_004c1f87(in_ECX,uVar2);
      }
    }
    FUN_004cc0e8(in_ECX + 7,"WHO %s",param_1);
    uVar2 = FUN_004c83ab(in_EDX,param_2,param_3);
    while (param_4 != 0) {
      FUN_004c1fee(uVar2);
      FUN_004c7784();
      param_4 = FUN_004c1f87(in_ECX,uVar2);
    }
  }
  return;
}


