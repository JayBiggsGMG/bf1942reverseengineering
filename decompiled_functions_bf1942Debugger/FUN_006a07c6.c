/*
 * Program: BF1942_r.exe
 * Function: FUN_006a07c6
 * Entry: 006a07c6
 * Naming: address-based
 */


void FUN_006a07c6(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a07cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x18) + 4))();
    return;
  }
  return;
}


