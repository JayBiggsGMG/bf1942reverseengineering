/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff23e
 * Entry: 008ff23e
 * Naming: address-based
 */


void FUN_008ff23e(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x30) + 0x40))();
  return;
}


