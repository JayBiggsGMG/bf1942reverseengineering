/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1521
 * Entry: 006c1521
 * Naming: address-based
 */


undefined4 FUN_006c1521(int param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = 0;
  }
  else {
    FUN_006c1454(param_1,&local_8);
  }
  return local_8;
}


