/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1c1e
 * Entry: 004c1c1e
 * Naming: address-based
 */


float10 FUN_004c1c1e(double param_1)

{
  int iVar1;
  undefined4 in_EDX;
  
  iVar1 = FUN_004c1b76(in_EDX);
  if (iVar1 != 0) {
    param_1 = atof(*(char **)(iVar1 + 4));
  }
  return (float10)param_1;
}


