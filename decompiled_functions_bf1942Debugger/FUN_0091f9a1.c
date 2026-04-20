/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f9a1
 * Entry: 0091f9a1
 * Naming: address-based
 */


void FUN_0091f9a1(void)

{
  int in_ECX;
  uint local_8;
  
  FUN_00515f3d(0,0);
  local_8 = rand();
  local_8 = local_8 % *(uint *)(in_ECX + 4);
  FUN_0051667b(&local_8);
  return;
}


