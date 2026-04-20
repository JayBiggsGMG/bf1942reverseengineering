/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff250
 * Entry: 008ff250
 * Naming: address-based
 */


void FUN_008ff250(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x30) + 0x30))();
  return;
}


