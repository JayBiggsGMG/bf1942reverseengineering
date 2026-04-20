/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac270
 * Entry: 008ac270
 * Naming: address-based
 */


void FUN_008ac270(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc422,0xc422);
                    /* WARNING: Could not recover jumptable at 0x008ac28b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))();
  return;
}


