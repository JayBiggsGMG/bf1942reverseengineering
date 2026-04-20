/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a770
 * Entry: 0082a770
 * Naming: address-based
 */


float10 FUN_0082a770(float param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  float10 fVar4;
  
  iVar2 = (int)param_1;
  if ((in_ECX[(int)param_1 + 0x1c] == 0) ||
     (cVar3 = (**(code **)(*in_ECX + 0x2c))(0,param_1), cVar3 == '\0')) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)in_ECX[(int)param_1 + 0x27] * ((float)in_ECX[(int)param_1 + 0x2b] + 1.0);
    cVar3 = (**(code **)(*in_ECX + 0x2c))(1,param_1);
    if (cVar3 == '\0') {
      cVar3 = (**(code **)(*in_ECX + 0x2c))(2,param_1);
      if (cVar3 == '\0') {
        fVar1 = fVar1 * 1.25;
      }
      else {
        fVar1 = fVar1 * 1.5;
      }
    }
  }
  param_1 = fVar1;
  fVar4 = (float10)(**(code **)(*in_ECX + 0x24))(iVar2);
  return (float10)param_1 - fVar4;
}


