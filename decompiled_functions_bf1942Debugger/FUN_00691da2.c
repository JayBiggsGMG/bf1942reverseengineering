/*
 * Program: BF1942_r.exe
 * Function: FUN_00691da2
 * Entry: 00691da2
 * Naming: address-based
 */


void FUN_00691da2(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b79318;
  FUN_00691cae();
  FUN_00604d7c();
  if ((int *)in_ECX[3] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[3] + 4))();
  }
  if ((int *)in_ECX[1] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00691dd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[1] + 4))();
    return;
  }
  return;
}


