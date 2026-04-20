/*
 * Program: BF1942_r.exe
 * Function: FUN_00687bb4
 * Entry: 00687bb4
 * Naming: address-based
 */


void FUN_00687bb4(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x1004) == (int *)0x0) {
    FUN_005a8fc7(0x80619afd);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00687bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x1004) + 0x3c))();
  return;
}


