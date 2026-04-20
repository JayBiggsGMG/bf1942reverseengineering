/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9e71
 * Entry: 005f9e71
 * Naming: address-based
 */


undefined4 FUN_005f9e71(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x40))();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005f9e7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x10))();
    return uVar2;
  }
  return 0;
}


