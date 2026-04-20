/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee97c
 * Entry: 005ee97c
 * Naming: address-based
 */


void FUN_005ee97c(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005ee985. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 0x2c))();
    return;
  }
  return;
}


