/*
 * Program: BF1942_r.exe
 * Function: FUN_006a526b
 * Entry: 006a526b
 * Naming: address-based
 */


void FUN_006a526b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b7a9f0;
  if ((int *)in_ECX[3] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a527a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[3] + 4))();
    return;
  }
  return;
}


