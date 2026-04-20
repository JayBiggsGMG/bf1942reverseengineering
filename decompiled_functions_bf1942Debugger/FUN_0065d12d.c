/*
 * Program: BF1942_r.exe
 * Function: FUN_0065d12d
 * Entry: 0065d12d
 * Naming: address-based
 */


undefined4 FUN_0065d12d(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0065d0a6();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0065d13a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x34))();
    return uVar2;
  }
  return 0;
}


