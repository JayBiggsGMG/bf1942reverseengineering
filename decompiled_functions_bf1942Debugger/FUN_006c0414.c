/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0414
 * Entry: 006c0414
 * Naming: address-based
 */


float10 FUN_006c0414(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006bfe18(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x2c)) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)*(float *)(*(int *)(*piVar1 + 0x10) + 0xb4);
  }
  return fVar2;
}


