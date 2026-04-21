// Original: __introsort_loop<float*,int>
// Cleaned: float::int
// Address: 0x086064C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__introsort_loop<float*, int>(float*, float*, int) */

void std::__introsort_loop<float*,int>(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar4 = (int)param_2 - (int)param_1;
  do {
    if (iVar4 >> 2 < 0x11) {
      return;
    }
    if (param_3 == 0) {
      partial_sort<float*>(param_1,param_2,param_2);
      return;
    }
    param_3 = param_3 + -1;
    pfVar6 = param_2 + -1;
    fVar2 = *param_1;
    pfVar1 = param_1 + (((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f)
                       >> 1);
    fVar3 = *pfVar1;
    if (fVar3 <= fVar2) {
      pfVar5 = param_1;
      if ((*pfVar6 <= fVar2) && (pfVar5 = pfVar1, fVar3 < *pfVar6)) goto LAB_08606563;
    }
    else {
      pfVar5 = pfVar1;
      if ((param_2[-1] <= fVar3) && (pfVar5 = param_1, fVar2 < *pfVar6)) {
LAB_08606563:
        pfVar5 = pfVar6;
      }
    }
    pfVar6 = __unguarded_partition<float*,float>(param_1,param_2,*pfVar5);
    __introsort_loop<float*,int>(pfVar6,param_2,param_3);
    iVar4 = (int)pfVar6 - (int)param_1;
    param_2 = pfVar6;
  } while( true );
}

