/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea735
 * Entry: 005ea735
 * Naming: address-based
 */


undefined4 FUN_005ea735(int param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = 0;
  }
  else {
    FUN_005ea624(param_1,&local_8);
  }
  return local_8;
}


