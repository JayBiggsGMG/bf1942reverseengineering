/*
 * Program: BF1942_r.exe
 * Function: FUN_005641e8
 * Entry: 005641e8
 * Naming: address-based
 */


undefined4 FUN_005641e8(void)

{
  undefined4 uVar1;
  
  if (DAT_00c4d2c0 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x005641f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_00c4d2c0 + 0x20))();
  return uVar1;
}


