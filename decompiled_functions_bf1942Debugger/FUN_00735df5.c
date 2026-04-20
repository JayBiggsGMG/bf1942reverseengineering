/*
 * Program: BF1942_r.exe
 * Function: FUN_00735df5
 * Entry: 00735df5
 * Naming: address-based
 */


void FUN_00735df5(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = (float)param_2 / (float)(in_EAX + -1);
  fVar1 = (fVar1 + fVar1) - 1.0;
  fVar2 = (float)param_3 / (float)(in_EAX + -1);
  fVar2 = (fVar2 + fVar2) - 1.0;
  if (param_1 == 0) {
    *unaff_ESI = 1.0;
    unaff_ESI[1] = -fVar2;
LAB_00735e95:
    fVar1 = -fVar1;
  }
  else if (param_1 == 1) {
    *unaff_ESI = -1.0;
    unaff_ESI[1] = -fVar2;
  }
  else {
    if (param_1 == 2) {
      *unaff_ESI = fVar1;
      unaff_ESI[2] = fVar2;
      unaff_ESI[1] = 1.0;
      goto LAB_00735e9e;
    }
    if (param_1 == 3) {
      *unaff_ESI = fVar1;
      unaff_ESI[1] = -1.0;
      fVar1 = fVar2;
      goto LAB_00735e95;
    }
    if (param_1 != 4) {
      if (param_1 == 5) {
        unaff_ESI[2] = -1.0;
        *unaff_ESI = -fVar1;
        unaff_ESI[1] = -fVar2;
      }
      goto LAB_00735e9e;
    }
    *unaff_ESI = fVar1;
    unaff_ESI[1] = -fVar2;
    fVar1 = 1.0;
  }
  unaff_ESI[2] = fVar1;
LAB_00735e9e:
  thunk_FUN_0042be2c();
  fVar1 = *unaff_EDI * *unaff_ESI + unaff_EDI[1] * unaff_ESI[1] + unaff_EDI[2] * unaff_ESI[2];
  unaff_ESI[2] = fVar1;
  unaff_ESI[1] = fVar1;
  *unaff_ESI = fVar1;
  return;
}


