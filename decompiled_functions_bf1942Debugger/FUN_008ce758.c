/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce758
 * Entry: 008ce758
 * Naming: address-based
 */


void FUN_008ce758(float *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  float *pfVar3;
  float *in_EDX;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *local_8;
  
  FUN_008cdd08(param_1 + -1);
  pfVar4 = in_EDX + (((int)param_1 - (int)in_EDX >> 2) - ((int)param_1 - (int)in_EDX >> 0x1f) >> 1)
           + 1;
  pfVar5 = in_EDX + (((int)param_1 - (int)in_EDX >> 2) - ((int)param_1 - (int)in_EDX >> 0x1f) >> 1);
  do {
    pfVar3 = pfVar5;
    if ((pfVar3 <= in_EDX) || (pfVar5 = pfVar3 + -1, *pfVar5 < *pfVar3)) break;
  } while (*pfVar5 <= *pfVar3);
  for (; ((pfVar5 = pfVar3, pfVar7 = pfVar4, local_8 = pfVar3, pfVar4 < param_1 &&
          (*pfVar3 <= *pfVar4)) && (*pfVar4 <= *pfVar3)); pfVar4 = pfVar4 + 1) {
  }
LAB_008ce7ff:
  do {
    pfVar2 = local_8;
    if (pfVar4 < param_1) {
      if (*pfVar4 <= *pfVar3) {
        if (*pfVar4 < *pfVar3) goto LAB_008ce82f;
        fVar1 = *pfVar7;
        *pfVar7 = *pfVar4;
        *pfVar4 = fVar1;
        goto LAB_008ce7f9;
      }
    }
    else {
LAB_008ce82f:
      while (local_8 = pfVar2, pfVar6 = pfVar5, in_EDX < pfVar6) {
        pfVar5 = pfVar6 + -1;
        pfVar2 = pfVar5;
        if (*pfVar3 <= *pfVar5) {
          if (*pfVar3 < *pfVar5) break;
          pfVar3 = pfVar3 + -1;
          fVar1 = *pfVar3;
          *pfVar3 = *pfVar5;
          *pfVar5 = fVar1;
        }
      }
      if (pfVar6 == in_EDX) {
        if (pfVar4 == param_1) {
          in_ECX[1] = pfVar7;
          *in_ECX = pfVar3;
          return;
        }
        if (pfVar7 != pfVar4) {
          fVar1 = *pfVar3;
          *pfVar3 = *pfVar7;
          *pfVar7 = fVar1;
        }
        fVar1 = *pfVar3;
        *pfVar3 = *pfVar4;
        *pfVar4 = fVar1;
        pfVar3 = pfVar3 + 1;
        pfVar5 = local_8;
LAB_008ce7f9:
        pfVar7 = pfVar7 + 1;
      }
      else {
        pfVar5 = pfVar6 + -1;
        local_8 = pfVar5;
        if (pfVar4 == param_1) {
          pfVar3 = pfVar3 + -1;
          if (pfVar5 != pfVar3) {
            fVar1 = *pfVar5;
            *pfVar5 = *pfVar3;
            *pfVar3 = fVar1;
          }
          fVar1 = *pfVar3;
          pfVar7 = pfVar7 + -1;
          *pfVar3 = *pfVar7;
          *pfVar7 = fVar1;
          goto LAB_008ce7ff;
        }
        fVar1 = *pfVar4;
        *pfVar4 = *pfVar5;
        *pfVar5 = fVar1;
      }
    }
    pfVar4 = pfVar4 + 1;
  } while( true );
}


