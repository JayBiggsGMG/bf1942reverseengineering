/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b420
 * Entry: 0076b420
 * Naming: address-based
 */


int FUN_0076b420(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_0076b2ce(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x10)) {
    local_8 = 0;
  }
  else {
    local_8 = local_8 + 0x10;
  }
  return local_8;
}


