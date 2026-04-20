/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd6c8
 * Entry: 005cd6c8
 * Naming: address-based
 */


void FUN_005cd6c8(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_00566599();
  if ((cVar1 == '\0') && (piVar2 = (int *)FUN_005cd55a(), piVar2 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005cd6ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x3c))();
    return;
  }
  FUN_005010f0();
  return;
}


