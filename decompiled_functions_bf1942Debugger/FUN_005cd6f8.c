/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd6f8
 * Entry: 005cd6f8
 * Naming: address-based
 */


float10 FUN_005cd6f8(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  cVar1 = FUN_00566599();
  if (cVar1 == '\0') {
    FUN_005cd55a();
    piVar2 = (int *)FUN_004d4ccf();
    if ((*(char *)(in_ECX + 300) == '\0') && (piVar2 != (int *)0x0)) {
      fVar3 = (float10)(**(code **)(*piVar2 + 0x1c))();
      fVar4 = (float10)(**(code **)(*piVar2 + 0x14))();
      fVar3 = (float10)1.0 - (float10)(float)fVar3 / fVar4;
    }
    else {
      fVar3 = (float10)1;
    }
    *(float *)(in_ECX + 0x11c) = (float)fVar3;
  }
  return (float10)*(float *)(in_ECX + 0x11c);
}


