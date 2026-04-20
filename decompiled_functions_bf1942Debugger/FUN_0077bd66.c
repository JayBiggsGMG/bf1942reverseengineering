/*
 * Program: BF1942_r.exe
 * Function: FUN_0077bd66
 * Entry: 0077bd66
 * Naming: address-based
 */


void FUN_0077bd66(void)

{
  int *piVar1;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 0x6f4) != (int *)0x0) && (*(char *)(in_ECX + 0x17d) != '\0')) {
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x6f4) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(4);
    }
  }
  return;
}


