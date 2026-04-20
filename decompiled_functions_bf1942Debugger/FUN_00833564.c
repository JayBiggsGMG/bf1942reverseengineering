/*
 * Program: BF1942_r.exe
 * Function: FUN_00833564
 * Entry: 00833564
 * Naming: address-based
 */


void FUN_00833564(void)

{
  undefined4 *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00833568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*in_ECX + 0x18))();
  return;
}


