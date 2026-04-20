/*
 * Program: BF1942_r.exe
 * Function: FUN_008ffb7d
 * Entry: 008ffb7d
 * Naming: address-based
 */


void FUN_008ffb7d(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc4))();
  if ((int *)in_ECX[1] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008ffb92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[1] + 0x5c))();
    return;
  }
  return;
}


