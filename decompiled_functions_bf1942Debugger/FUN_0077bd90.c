/*
 * Program: BF1942_r.exe
 * Function: FUN_0077bd90
 * Entry: 0077bd90
 * Naming: address-based
 */


void FUN_0077bd90(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x6f4) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x6f4) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0077bda9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  return;
}


