/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a6f7
 * Entry: 0082a6f7
 * Naming: address-based
 */


float10 FUN_0082a6f7(int param_1)

{
  float fVar1;
  char cVar2;
  int *in_ECX;
  float10 fVar3;
  
  if (in_ECX[param_1 + 0x1c] == 0) {
    fVar3 = (float10)FUN_008aa343(in_ECX[param_1 + 0x2b]);
    fVar1 = (float)(((float10)(float)in_ECX[param_1 + 0x31] + (float10)(float)in_ECX[param_1 + 0x27]
                    ) * ((float10)2.0 - fVar3));
    cVar2 = (**(code **)(*in_ECX + 0x2c))(1,param_1);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*in_ECX + 0x2c))(2,param_1);
      if (cVar2 == '\0') {
        fVar3 = (float10)fVar1;
      }
      else {
        fVar3 = (float10)fVar1 * (float10)1.25;
      }
    }
    else {
      fVar3 = (float10)fVar1 * (float10)1.5;
    }
  }
  else {
    fVar3 = (float10)0;
  }
  return fVar3;
}


