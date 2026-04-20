/*
 * Program: BF1942_r.exe
 * Function: FUN_005017d6
 * Entry: 005017d6
 * Naming: address-based
 */


void FUN_005017d6(int param_1,int param_2)

{
  int in_ECX;
  
  if ((param_1 == 0xc422) && (*(int **)(in_ECX + 0x60) != (int *)0x0)) {
    if (param_2 != 0xc422) {
      (**(code **)(**(int **)(in_ECX + 0x60) + 8))(param_2);
    }
    return;
  }
  FUN_00501804();
  return;
}


