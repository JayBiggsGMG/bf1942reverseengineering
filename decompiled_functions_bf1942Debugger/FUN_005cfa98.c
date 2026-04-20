/*
 * Program: BF1942_r.exe
 * Function: FUN_005cfa98
 * Entry: 005cfa98
 * Naming: address-based
 */


int FUN_005cfa98(int param_1)

{
  int local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = 0;
  }
  else {
    FUN_005cf974(param_1,&local_8);
    if (local_8 != 0) {
      *(undefined1 *)(local_8 + 4) = 1;
    }
  }
  return local_8;
}


