/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fe95
 * Entry: 0063fe95
 * Naming: address-based
 */


void FUN_0063fe95(void)

{
  int *in_ECX;
  
  FUN_0063f94c();
  FUN_004dd382();
  if ((int *)in_ECX[1] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[1] + 4))();
  }
  if ((int *)*in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0063febd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*in_ECX + 4))();
    return;
  }
  return;
}


