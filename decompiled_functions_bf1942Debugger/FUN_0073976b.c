/*
 * Program: BF1942_r.exe
 * Function: FUN_0073976b
 * Entry: 0073976b
 * Naming: address-based
 */


void FUN_0073976b(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x210);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int *)(in_ECX + 0x210) = 0;
  }
  return;
}


