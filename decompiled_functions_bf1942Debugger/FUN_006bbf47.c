/*
 * Program: BF1942_r.exe
 * Function: FUN_006bbf47
 * Entry: 006bbf47
 * Naming: address-based
 */


void FUN_006bbf47(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c168;
  FUN_006bbf37(in_ECX);
                    /* WARNING: Could not recover jumptable at 0x006bbf5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)in_ECX[2] + 4))();
  return;
}


