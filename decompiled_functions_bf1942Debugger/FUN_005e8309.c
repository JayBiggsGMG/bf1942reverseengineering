/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8309
 * Entry: 005e8309
 * Naming: address-based
 */


void FUN_005e8309(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e278;
  FUN_005e813f();
  if ((int *)in_ECX[0x8c] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005e8324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x8c] + 4))();
    return;
  }
  return;
}


