/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd091
 * Entry: 008fd091
 * Naming: address-based
 */


void FUN_008fd091(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x5c))();
  }
  FUN_008ffb7d();
  return;
}


