/*
 * Program: BF1942_r.exe
 * Function: FUN_00496d72
 * Entry: 00496d72
 * Naming: address-based
 */


bool FUN_00496d72(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x6dc) == 3;
}


