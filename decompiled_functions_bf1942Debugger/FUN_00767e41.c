/*
 * Program: BF1942_r.exe
 * Function: FUN_00767e41
 * Entry: 00767e41
 * Naming: address-based
 */


void FUN_00767e41(void)

{
  char cVar1;
  double *in_ECX;
  float10 fVar2;
  double dVar3;
  
  fVar2 = (float10)FUN_00733df2();
  if ((float10)1e-20 < fVar2) {
    cVar1 = FUN_00767650((double)fVar2,0x3ff0000000000000,0x3deb7cdfd9d7bdbb);
    if (cVar1 == '\0') {
      dVar3 = sqrt((double)fVar2);
      dVar3 = 1.0 / dVar3;
      *in_ECX = dVar3 * *in_ECX;
      in_ECX[1] = dVar3 * in_ECX[1];
      in_ECX[2] = dVar3 * in_ECX[2];
    }
  }
  return;
}


