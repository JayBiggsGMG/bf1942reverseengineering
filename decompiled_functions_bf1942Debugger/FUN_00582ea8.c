/*
 * Program: BF1942_r.exe
 * Function: FUN_00582ea8
 * Entry: 00582ea8
 * Naming: address-based
 */


void FUN_00582ea8(int param_1,int param_2)

{
  int in_ECX;
  
  if ((param_1 == 0xc422) && (*(int **)(in_ECX + 0x60) != (int *)0x0)) {
    if (param_2 != 0xc422) {
      (**(code **)(**(int **)(in_ECX + 0x60) + 8))(param_2);
    }
    return;
  }
  FUN_00580e72();
  return;
}


