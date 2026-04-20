/*
 * Program: BF1942_r.exe
 * Function: FUN_006cbd6d
 * Entry: 006cbd6d
 * Naming: address-based
 */


int FUN_006cbd6d(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_006cb88c(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x2c)) {
    local_8 = 0;
  }
  else {
    local_8 = local_8 + 0x10;
  }
  return local_8;
}


