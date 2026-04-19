// Function: FUN_00504380
// Address: 00504380


void __thiscall FUN_00504380(undefined4 *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar6 = param_2 + (((int)param_3 - (int)param_2 >> 3) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 2;
  FUN_00746680(param_2,pfVar6,param_3 + -2,param_4);
  for (pfVar4 = pfVar6; ((param_2 < pfVar4 && (*pfVar4 <= pfVar4[-2])) && (pfVar4[-2] <= *pfVar4));
      pfVar4 = pfVar4 + -2) {
  }
  do {
    pfVar6 = pfVar6 + 2;
    pfVar7 = pfVar6;
    pfVar3 = pfVar4;
    if ((param_3 <= pfVar6) || (*pfVar6 < *pfVar4)) break;
  } while (*pfVar6 <= *pfVar4);
joined_r0x00504414:
  do {
    pfVar2 = pfVar4;
    if (param_3 <= pfVar6) {
joined_r0x00504456:
      for (; param_2 < pfVar2; pfVar2 = pfVar2 + -2) {
        pfVar4 = pfVar3;
        if (*pfVar3 <= pfVar2[-2]) {
          if (*pfVar3 < pfVar2[-2]) break;
          fVar1 = pfVar3[-2];
          pfVar4 = pfVar3 + -2;
          *pfVar4 = pfVar2[-2];
          pfVar2[-2] = fVar1;
          fVar1 = pfVar3[-1];
          pfVar3[-1] = pfVar2[-1];
          pfVar2[-1] = fVar1;
        }
        pfVar3 = pfVar4;
      }
      if (pfVar2 == param_2) {
        if (pfVar6 == param_3) {
          *param_1 = pfVar3;
          param_1[1] = pfVar7;
          return;
        }
        if (pfVar7 != pfVar6) {
          fVar1 = *pfVar3;
          *pfVar3 = *pfVar7;
          *pfVar7 = fVar1;
          fVar1 = pfVar3[1];
          pfVar3[1] = pfVar7[1];
          pfVar7[1] = fVar1;
        }
        fVar1 = *pfVar3;
        *pfVar3 = *pfVar6;
        *pfVar6 = fVar1;
        fVar1 = pfVar3[1];
        pfVar3[1] = pfVar6[1];
        pfVar6[1] = fVar1;
        pfVar6 = pfVar6 + 2;
        pfVar7 = pfVar7 + 2;
        pfVar4 = pfVar2;
        pfVar3 = pfVar3 + 2;
      }
      else {
        pfVar4 = pfVar2 + -2;
        if (pfVar6 == param_3) {
          pfVar5 = pfVar3 + -2;
          if (pfVar4 != pfVar5) {
            fVar1 = *pfVar4;
            *pfVar4 = *pfVar5;
            *pfVar5 = fVar1;
            fVar1 = pfVar2[-1];
            pfVar2[-1] = pfVar3[-1];
            pfVar3[-1] = fVar1;
          }
          fVar1 = *pfVar5;
          *pfVar5 = pfVar7[-2];
          pfVar7[-2] = fVar1;
          fVar1 = pfVar3[-1];
          pfVar3[-1] = pfVar7[-1];
          pfVar7[-1] = fVar1;
          pfVar7 = pfVar7 + -2;
          pfVar3 = pfVar5;
        }
        else {
          fVar1 = *pfVar6;
          *pfVar6 = *pfVar4;
          *pfVar4 = fVar1;
          fVar1 = pfVar6[1];
          pfVar6[1] = pfVar2[-1];
          pfVar2[-1] = fVar1;
          pfVar6 = pfVar6 + 2;
        }
      }
      goto joined_r0x00504414;
    }
    if (*pfVar6 <= *pfVar3) {
      if (*pfVar6 < *pfVar3) goto joined_r0x00504456;
      fVar1 = *pfVar7;
      *pfVar7 = *pfVar6;
      *pfVar6 = fVar1;
      fVar1 = pfVar7[1];
      pfVar7[1] = pfVar6[1];
      pfVar6[1] = fVar1;
      pfVar7 = pfVar7 + 2;
    }
    pfVar6 = pfVar6 + 2;
  } while( true );
}


