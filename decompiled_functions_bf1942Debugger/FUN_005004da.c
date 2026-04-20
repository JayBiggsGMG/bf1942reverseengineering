/*
 * Program: BF1942_r.exe
 * Function: FUN_005004da
 * Entry: 005004da
 * Naming: address-based
 */


void FUN_005004da(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x50) + 0x80))();
  }
  while (*(int **)(in_ECX + 0xf0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xf0) + 0x18))();
  }
  FUN_005002d0();
  return;
}


