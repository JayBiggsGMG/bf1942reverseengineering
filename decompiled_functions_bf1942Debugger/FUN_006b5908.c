/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5908
 * Entry: 006b5908
 * Naming: address-based
 */


void FUN_006b5908(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x290) != '\0') {
    *(char *)(in_ECX + 0x290) = '\0';
    piVar1 = *(int **)(in_ECX + 0x30c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
      *(int *)(in_ECX + 0x30c) = 0;
    }
    FUN_006b5795();
    return;
  }
  return;
}


