/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce8ba
 * Entry: 008ce8ba
 * Naming: address-based
 */


void FUN_008ce8ba(void)

{
  float *in_ECX;
  float *in_EDX;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  if ((in_ECX != in_EDX) && (pfVar3 = in_ECX + 1, pfVar3 != in_EDX)) {
    pfVar4 = in_ECX + 2;
    do {
      if (*in_ECX <= *pfVar3) {
        pfVar2 = pfVar4 + -2;
        if (*pfVar3 < pfVar4[-2]) {
          do {
            pfVar1 = pfVar2;
            pfVar2 = pfVar1 + -1;
          } while (*pfVar3 < *pfVar2);
          if (pfVar1 != pfVar3) goto LAB_008ce901;
        }
      }
      else {
LAB_008ce901:
        FUN_008cddb2(pfVar4);
      }
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    } while (pfVar3 != in_EDX);
  }
  return;
}


