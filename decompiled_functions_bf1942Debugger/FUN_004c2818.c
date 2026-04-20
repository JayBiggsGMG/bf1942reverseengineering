/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2818
 * Entry: 004c2818
 * Naming: address-based
 */


void FUN_004c2818(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 local_18 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*in_ECX != 0) && (iVar1 = FUN_004ccb4c(), iVar1 != 0)) {
    uVar2 = FUN_004ccc0f();
    local_8 = FUN_004c80f1();
    local_18[0] = 1;
    local_10 = 1;
    local_c = uVar2;
    FUN_004caf00(param_1,local_18,param_2,local_8,0,0x10);
    while (param_3 != 0) {
      FUN_004c1fee(local_8);
      FUN_004c7784();
      param_3 = FUN_004c1f87(in_ECX,local_8);
    }
  }
  return;
}


