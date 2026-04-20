/*
 * Program: BF1942_r.exe
 * Function: FUN_006597a3
 * Entry: 006597a3
 * Naming: address-based
 */


float10 FUN_006597a3(uint param_1)

{
  uint uVar1;
  int *in_ECX;
  float10 fVar2;
  
  uVar1 = (**(code **)(*in_ECX + 0x24))();
  if (param_1 < uVar1) {
    fVar2 = (float10)(float)in_ECX[param_1 + 0x36];
  }
  else {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}


