/*
 * Program: BF1942_r.exe
 * Function: FUN_00738428
 * Entry: 00738428
 * Naming: address-based
 */


void FUN_00738428(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xac);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int *)(in_ECX + 0xac) = 0;
  }
  return;
}


