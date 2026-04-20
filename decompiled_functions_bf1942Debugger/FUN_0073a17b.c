/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a17b
 * Entry: 0073a17b
 * Naming: address-based
 */


void FUN_0073a17b(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  return;
}


