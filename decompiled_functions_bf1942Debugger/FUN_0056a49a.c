/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a49a
 * Entry: 0056a49a
 * Naming: address-based
 */


void FUN_0056a49a(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x110) != 0) && (*(int **)(in_ECX + 0x548) != (int *)0x0)) {
    (**(code **)(**(int **)(in_ECX + 0x548) + 8))(0,*(int *)(in_ECX + 0x110),0x1a);
  }
  return;
}


