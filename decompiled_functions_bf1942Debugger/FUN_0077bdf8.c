/*
 * Program: BF1942_r.exe
 * Function: FUN_0077bdf8
 * Entry: 0077bdf8
 * Naming: address-based
 */


void FUN_0077bdf8(void)

{
  int *piVar1;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 0x6f0) != (int *)0x0) && (*(char *)(in_ECX + 0x17d) != '\0')) {
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x6f0) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0077be1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  return;
}


