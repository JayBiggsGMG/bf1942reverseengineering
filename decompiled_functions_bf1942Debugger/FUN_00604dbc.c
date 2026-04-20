/*
 * Program: BF1942_r.exe
 * Function: FUN_00604dbc
 * Entry: 00604dbc
 * Naming: address-based
 */


void FUN_00604dbc(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00604dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*in_ECX + 4))();
    return;
  }
  return;
}


