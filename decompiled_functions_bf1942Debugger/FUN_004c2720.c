/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2720
 * Entry: 004c2720
 * Naming: address-based
 */


void FUN_004c2720(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 local_2c [28];
  undefined4 local_10 [2];
  undefined1 *local_8;
  
  if (*in_ECX != 0) {
    iVar1 = FUN_004ccb4c();
    if ((iVar1 == 0) || (iVar1 = FUN_004ccb5a(local_2c), iVar1 == 0)) {
      FUN_004cc0e8(in_ECX + 7,"MODE %s");
      uVar2 = FUN_004c838f(param_1,param_2);
      while (param_3 != 0) {
        FUN_004c1fee(uVar2);
        FUN_004c7784();
        param_3 = FUN_004c1f87(in_ECX,uVar2);
      }
    }
    else {
      uVar2 = FUN_004c80f1();
      local_8 = local_2c;
      local_10[0] = 1;
      FUN_004caf00(param_1,local_10,param_2,uVar2,0,0xc);
      while (param_3 != 0) {
        FUN_004c1fee(uVar2);
        FUN_004c7784();
        param_3 = FUN_004c1f87(in_ECX,uVar2);
      }
    }
  }
  return;
}


