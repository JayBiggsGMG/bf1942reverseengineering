/*
 * Program: BF1942_r.exe
 * Function: FUN_00500691
 * Entry: 00500691
 * Naming: address-based
 */


undefined4 FUN_00500691(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0050069e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)*in_ECX + 8))();
  return uVar1;
}


