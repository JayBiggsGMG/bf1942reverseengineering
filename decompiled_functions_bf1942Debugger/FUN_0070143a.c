/*
 * Program: BF1942_r.exe
 * Function: FUN_0070143a
 * Entry: 0070143a
 * Naming: address-based
 */


void FUN_0070143a(void)

{
  int *in_ECX;
  
  if ((int *)in_ECX[1] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[1] + 4))();
  }
  if ((int *)*in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00701452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*in_ECX + 4))();
    return;
  }
  return;
}


