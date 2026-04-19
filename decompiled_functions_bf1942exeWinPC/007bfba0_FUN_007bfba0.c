// Function: FUN_007bfba0
// Address: 007bfba0


void __fastcall FUN_007bfba0(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  FUN_007bf430(param_3 + -1);
  pfVar3 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  for (pfVar4 = pfVar3; ((param_2 < pfVar4 && (*pfVar4 <= pfVar4[-1])) && (pfVar4[-1] <= *pfVar4));
      pfVar4 = pfVar4 + -1) {
  }
  do {
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar3;
    pfVar2 = pfVar4;
    if ((param_3 <= pfVar3) || (*pfVar3 < *pfVar4)) break;
  } while (*pfVar3 <= *pfVar4);
joined_r0x007bfc26:
  do {
    if (param_3 <= pfVar3) {
joined_r0x007bfc58:
      for (; param_2 < pfVar4; pfVar4 = pfVar4 + -1) {
        if (*pfVar2 <= pfVar4[-1]) {
          if (*pfVar2 < pfVar4[-1]) break;
          fVar1 = pfVar2[-1];
          pfVar2 = pfVar2 + -1;
          *pfVar2 = pfVar4[-1];
          pfVar4[-1] = fVar1;
        }
      }
      if (pfVar4 == param_2) {
        if (pfVar3 == param_3) {
          param_1[1] = pfVar5;
          *param_1 = pfVar2;
          return;
        }
        if (pfVar5 != pfVar3) {
          fVar1 = *pfVar2;
          *pfVar2 = *pfVar5;
          *pfVar5 = fVar1;
        }
        fVar1 = *pfVar2;
        *pfVar2 = *pfVar3;
        *pfVar3 = fVar1;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
        pfVar2 = pfVar2 + 1;
      }
      else {
        pfVar4 = pfVar4 + -1;
        if (pfVar3 == param_3) {
          pfVar2 = pfVar2 + -1;
          if (pfVar4 != pfVar2) {
            fVar1 = *pfVar4;
            *pfVar4 = *pfVar2;
            *pfVar2 = fVar1;
          }
          fVar1 = *pfVar2;
          *pfVar2 = pfVar5[-1];
          pfVar5[-1] = fVar1;
          pfVar5 = pfVar5 + -1;
        }
        else {
          fVar1 = *pfVar3;
          *pfVar3 = *pfVar4;
          *pfVar4 = fVar1;
          pfVar3 = pfVar3 + 1;
        }
      }
      goto joined_r0x007bfc26;
    }
    if (*pfVar3 <= *pfVar2) {
      if (*pfVar3 < *pfVar2) goto joined_r0x007bfc58;
      fVar1 = *pfVar5;
      *pfVar5 = *pfVar3;
      *pfVar3 = fVar1;
      pfVar5 = pfVar5 + 1;
    }
    pfVar3 = pfVar3 + 1;
  } while( true );
}


