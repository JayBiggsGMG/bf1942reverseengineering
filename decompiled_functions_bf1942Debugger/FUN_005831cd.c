/*
 * Program: BF1942_r.exe
 * Function: FUN_005831cd
 * Entry: 005831cd
 * Naming: address-based
 */


void FUN_005831cd(void)

{
  int *in_ECX;
  
  FUN_0058145a();
  if (in_ECX[0x13] != 0) {
                    /* WARNING: Could not recover jumptable at 0x005831e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*in_ECX + 0xc4))();
    return;
  }
  return;
}


