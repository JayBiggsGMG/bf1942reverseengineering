/*
 * Program: BF1942_r.exe
 * Function: FUN_006a27d2
 * Entry: 006a27d2
 * Naming: address-based
 */


void FUN_006a27d2(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b7a88c;
  if ((int *)in_ECX[3] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a27e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[3] + 4))();
    return;
  }
  return;
}


