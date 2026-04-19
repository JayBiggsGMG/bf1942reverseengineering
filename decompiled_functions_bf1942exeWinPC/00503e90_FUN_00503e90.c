// Function: FUN_00503e90
// Address: 00503e90


void FUN_00503e90(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  if ((param_1 != param_2) && (pfVar3 = param_1 + 2, pfVar3 != param_2)) {
    pfVar4 = param_1 + 4;
    do {
      pfVar2 = pfVar3;
      pfVar1 = param_1;
      if (*param_1 <= *pfVar3) {
        do {
          pfVar1 = pfVar2;
          pfVar2 = pfVar1 + -2;
        } while (*pfVar3 < *pfVar2);
      }
      if ((pfVar1 != pfVar3) && (pfVar3 != pfVar4)) {
        FUN_00743420(pfVar1,pfVar3,pfVar4);
      }
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 2;
    } while (pfVar3 != param_2);
  }
  return;
}


