/*
 * Program: BF1942_r.exe
 * Function: FUN_00735ec5
 * Entry: 00735ec5
 * Naming: address-based
 */


void FUN_00735ec5(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float *in_ECX;
  
  fVar1 = (float)param_2 / (float)(in_EAX + -1);
  fVar1 = (fVar1 + fVar1) - 1.0;
  fVar2 = (float)param_3 / (float)(in_EAX + -1);
  fVar2 = (fVar2 + fVar2) - 1.0;
  if (param_1 == 0) {
    *in_ECX = 1.0;
    in_ECX[1] = -fVar2;
LAB_00735f65:
    fVar1 = -fVar1;
  }
  else if (param_1 == 1) {
    *in_ECX = -1.0;
    in_ECX[1] = -fVar2;
  }
  else {
    if (param_1 == 2) {
      *in_ECX = fVar1;
      in_ECX[2] = fVar2;
      in_ECX[1] = 1.0;
      goto LAB_00735f6e;
    }
    if (param_1 == 3) {
      *in_ECX = fVar1;
      in_ECX[1] = -1.0;
      fVar1 = fVar2;
      goto LAB_00735f65;
    }
    if (param_1 != 4) {
      if (param_1 == 5) {
        in_ECX[2] = -1.0;
        *in_ECX = -fVar1;
        in_ECX[1] = -fVar2;
      }
      goto LAB_00735f6e;
    }
    *in_ECX = fVar1;
    in_ECX[1] = -fVar2;
    fVar1 = 1.0;
  }
  in_ECX[2] = fVar1;
LAB_00735f6e:
  thunk_FUN_0042be2c();
  return;
}


