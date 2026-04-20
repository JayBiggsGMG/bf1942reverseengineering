/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7a2e
 * Entry: 006e7a2e
 * Naming: address-based
 */


void FUN_006e7a2e(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f144;
  in_ECX[1] = &PTR_LAB_00b7f110;
  in_ECX[2] = &PTR_LAB_00b7f0d8;
  FUN_006e7a09();
  FUN_006e7784();
  FUN_006e7784();
  if ((int *)in_ECX[6] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[6] + 4))();
  }
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 4))();
  }
  if ((int *)in_ECX[4] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006e7a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[4] + 4))();
    return;
  }
  return;
}


