/*
 * Program: BF1942_r.exe
 * Function: FUN_00767f79
 * Entry: 00767f79
 * Naming: address-based
 */


undefined4 FUN_00767f79(void)

{
  double *in_ECX;
  double dVar1;
  double dVar2;
  
  dVar1 = fabs(*in_ECX);
  dVar2 = fabs(in_ECX[1]);
  if (dVar1 <= dVar2) {
    dVar1 = fabs(in_ECX[2]);
    if (dVar1 < dVar2) {
      return 1;
    }
  }
  else {
    dVar2 = fabs(in_ECX[2]);
    if (dVar2 < dVar1) {
      return 0;
    }
  }
  return 2;
}


