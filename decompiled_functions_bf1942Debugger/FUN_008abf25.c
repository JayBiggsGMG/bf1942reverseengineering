/*
 * Program: BF1942_r.exe
 * Function: FUN_008abf25
 * Entry: 008abf25
 * Naming: address-based
 */


float10 FUN_008abf25(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 6) == '\0') {
    cVar1 = *(char *)(in_ECX + 0xc);
    fVar2 = (float10)FUN_00831e3e(param_1);
    *(bool *)(in_ECX + 0xc) = fVar2 == (float10)0.0;
    if (fVar2 == (float10)0.0) {
      fVar2 = (float10)0;
    }
    else {
      fVar2 = (float10)FUN_00831e3e(param_1);
    }
    *(float *)(in_ECX + 0x14) = (float)fVar2;
    fVar2 = (float10)1.0;
    *(bool *)(in_ECX + 4) = cVar1 != *(char *)(in_ECX + 0xc);
  }
  else {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}


