/*
 * Program: BF1942_r.exe
 * Function: FUN_0077be9b
 * Entry: 0077be9b
 * Naming: address-based
 */


void FUN_0077be9b(int param_1)

{
  int in_ECX;
  
  if ((*(int **)(in_ECX + 0x708) != (int *)0x0) && (param_1 != 1)) {
    (**(code **)(**(int **)(in_ECX + 0x708) + 0x4c))(0);
  }
  if ((*(int **)(in_ECX + 0x704) != (int *)0x0) && (param_1 != 2)) {
    (**(code **)(**(int **)(in_ECX + 0x704) + 0x4c))(0);
  }
  if ((*(int **)(in_ECX + 0x70c) != (int *)0x0) && (param_1 != 3)) {
    (**(code **)(**(int **)(in_ECX + 0x70c) + 0x4c))(0);
  }
  if ((*(int **)(in_ECX + 0x710) != (int *)0x0) && (param_1 != 5)) {
    (**(code **)(**(int **)(in_ECX + 0x710) + 0x4c))(0);
  }
  if ((*(int **)(in_ECX + 0x714) != (int *)0x0) && (param_1 != 4)) {
    (**(code **)(**(int **)(in_ECX + 0x714) + 0x4c))(0);
  }
  if ((*(int **)(in_ECX + 0x718) != (int *)0x0) && (param_1 != 6)) {
    (**(code **)(**(int **)(in_ECX + 0x718) + 0x4c))(0);
  }
  if ((*(int **)(in_ECX + 0x71c) != (int *)0x0) && (param_1 != 7)) {
    (**(code **)(**(int **)(in_ECX + 0x71c) + 0x4c))(0);
  }
  return;
}


