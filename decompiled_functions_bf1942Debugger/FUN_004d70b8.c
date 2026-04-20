/*
 * Program: BF1942_r.exe
 * Function: FUN_004d70b8
 * Entry: 004d70b8
 * Naming: address-based
 */


int FUN_004d70b8(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_004d6c17(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x4c)) {
    local_8 = 0;
  }
  else {
    local_8 = local_8 + 0x10;
  }
  return local_8;
}


