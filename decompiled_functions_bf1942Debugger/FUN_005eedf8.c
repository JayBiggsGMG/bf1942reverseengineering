/*
 * Program: BF1942_r.exe
 * Function: FUN_005eedf8
 * Entry: 005eedf8
 * Naming: address-based
 */


void FUN_005eedf8(void)

{
  int in_ECX;
  
  FUN_005eedb6();
  FUN_005eeb83();
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005eee12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 4))();
    return;
  }
  return;
}


