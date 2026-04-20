/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2b01
 * Entry: 004c2b01
 * Naming: address-based
 */


void FUN_004c2b01(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*in_ECX != 0) {
    iVar1 = FUN_004cd153(&local_8,&local_c);
    if (iVar1 == 0) {
      FUN_004cc0e8(in_ECX + 7,"WHO %s");
      uVar2 = FUN_004c8357(param_1,param_2);
    }
    else {
      local_14 = local_8;
      local_1c[0] = 1;
      local_10 = local_c;
      uVar2 = FUN_004c80f1();
      FUN_004caf00(param_1,local_1c,param_2,uVar2,0,0x10);
    }
    while (param_3 != 0) {
      FUN_004c1fee(uVar2);
      FUN_004c7784();
      param_3 = FUN_004c1f87(in_ECX,uVar2);
    }
  }
  return;
}


