/*
 * Program: BF1942_r.exe
 * Function: FUN_004e7004
 * Entry: 004e7004
 * Naming: address-based
 */


undefined4 FUN_004e7004(undefined1 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined **local_21 [2];
  undefined4 local_19;
  undefined1 local_15;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    local_19 = 0;
    local_15 = param_1;
    local_21[0] = &PTR_LAB_00b35a10;
    local_8 = 2;
    local_c = 3;
    uVar1 = FUN_0051ac35(local_21);
  }
  return uVar1;
}


