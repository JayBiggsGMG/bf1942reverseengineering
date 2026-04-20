/*
 * Program: BF1942_r.exe
 * Function: FUN_0063675a
 * Entry: 0063675a
 * Naming: address-based
 */


void FUN_0063675a(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x94) + 4))();
  }
  FUN_005af271();
  FUN_0052b087();
  FUN_0052b087();
  FUN_00635345();
  if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x50) + 4))();
  }
  FUN_006325ff();
  return;
}


