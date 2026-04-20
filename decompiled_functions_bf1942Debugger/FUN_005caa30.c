/*
 * Program: BF1942_r.exe
 * Function: FUN_005caa30
 * Entry: 005caa30
 * Naming: address-based
 */


void FUN_005caa30(void)

{
  int *piVar1;
  int *in_ECX;
  
  FUN_005acfbf();
  piVar1 = (int *)(**(code **)(*in_ECX + 0x24))(&DAT_00986f74,&DAT_00986f74);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005caa4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x1c))();
    return;
  }
  return;
}


