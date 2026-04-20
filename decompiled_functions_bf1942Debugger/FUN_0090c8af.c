/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c8af
 * Entry: 0090c8af
 * Naming: address-based
 */


void FUN_0090c8af(void)

{
  int *piVar1;
  
  piVar1 = (int *)*DAT_00d3adc0;
  while (piVar1 != DAT_00d3adc0) {
    thunk_FUN_00494f3a(piVar1[10]);
    FUN_0090c4fc();
  }
  return;
}


