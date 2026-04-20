/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7a09
 * Entry: 006e7a09
 * Naming: address-based
 */


void FUN_006e7a09(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))
              (*(undefined4 *)(in_ECX + 0x38),*(int *)(in_ECX + 0x30));
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  return;
}


