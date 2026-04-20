/*
 * Program: BF1942_r.exe
 * Function: FUN_00567619
 * Entry: 00567619
 * Naming: address-based
 */


undefined4 FUN_00567619(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_005671e1(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x14)) {
    uVar1 = 0;
  }
  else {
    FUN_0056721b(&param_1,local_8 + 0x10);
    uVar1 = FUN_005671c2(&param_1);
    uVar1 = FUN_00566905(uVar1);
  }
  return uVar1;
}


