/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e6b8
 * Entry: 0075e6b8
 * Naming: address-based
 */


float10 FUN_0075e6b8(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  if (in_ECX[1] < param_1) {
    iVar2 = in_ECX[1];
    iVar1 = (**(code **)(*in_ECX + 0x1c))();
    if (param_1 < iVar1 + iVar2) {
      param_1 = param_1 - iVar2;
      fVar3 = (float10)param_1;
      if (param_1 < 0) {
        fVar3 = fVar3 + (float10)4.2949673e+09;
      }
    }
    else {
      iVar2 = (**(code **)(*in_ECX + 0x1c))();
      fVar3 = (float10)iVar2;
    }
  }
  else {
    fVar3 = (float10)0.0;
  }
  return fVar3;
}


