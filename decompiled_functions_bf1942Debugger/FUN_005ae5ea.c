/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae5ea
 * Entry: 005ae5ea
 * Naming: address-based
 */


void FUN_005ae5ea(void)

{
  int in_ECX;
  
  FUN_005acfbf();
  if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005ae5ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x110) + 0x14))();
    return;
  }
  return;
}


