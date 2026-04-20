/*
 * Program: BF1942_r.exe
 * Function: FUN_00496d92
 * Entry: 00496d92
 * Naming: address-based
 */


undefined4 FUN_00496d92(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xfc) != 1) && (*(int *)(in_ECX + 0xfc) != 3)) {
    return 0;
  }
  return 1;
}


