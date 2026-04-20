/*
 * Program: BF1942_r.exe
 * Function: FUN_007680c5
 * Entry: 007680c5
 * Naming: address-based
 */


float10 FUN_007680c5(void)

{
  double *pdVar1;
  double *pdVar2;
  float10 fVar3;
  double dVar4;
  undefined1 local_34 [24];
  undefined1 local_1c [24];
  
  pdVar1 = (double *)FUN_00768020(local_1c);
  pdVar2 = (double *)FUN_00768020(local_34);
  dVar4 = *pdVar2 * *pdVar1 + pdVar1[1] * pdVar2[1] + pdVar1[2] * pdVar2[2];
  if (dVar4 < 1.0) {
    if (dVar4 < -1.0 == (dVar4 == -1.0)) {
      dVar4 = acos(dVar4);
      fVar3 = (float10)dVar4;
    }
    else {
      fVar3 = (float10)3.141592653589793;
    }
  }
  else {
    fVar3 = (float10)0;
  }
  return fVar3;
}


