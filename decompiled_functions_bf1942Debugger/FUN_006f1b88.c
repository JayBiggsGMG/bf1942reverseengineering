/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1b88
 * Entry: 006f1b88
 * Naming: address-based
 */


void FUN_006f1b88(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b6ae1c;
  if ((int *)in_ECX[2] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f1b97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[2] + 4))();
    return;
  }
  return;
}


